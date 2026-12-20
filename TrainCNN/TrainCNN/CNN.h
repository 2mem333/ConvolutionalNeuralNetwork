#include <iostream>
#include <fstream>
#include <vector>
#include "MultiLayerNetwork.h"
#include <ctime>
#include <chrono>
#include <csignal>

volatile bool stopTrain = false;
void ctrlCHandler(int s)
{
	stopTrain = true;
}

struct _INPUTS
{
	int size;
	int width;
	int height;
	int count;

	int* labels;
	float* data;
};

struct _FILTERS // tum filtreler ayni boyutta olmak zorunda
{
	int count;
	int width;
	int height;
	int z; //kanal sayisi, 3D featureMap'deki toplam 2D sayısı kadar. biz belirlemeyiz
	float* data;
	float* bias;
};

struct _FMAP
{
	int count;
	int width;
	int height;
	float* data;
};
struct _POOLEDMAP
{
	int count;
	int width;
	int height;
	float* data;

	float* pool_mask;
	int fmap_width;
	int fmap_height;
};

class CNN {
public:
	_FILTERS filtersA;
	_FILTERS filtersB;
	_INPUTS input;
	MultiLayerNetwork *mlp;

	//2 boyutlu filtreleri, 2 boyutlu resim üzerinde kaydırır.
	_FMAP convulation2D(_INPUTS input, int inputInd, _FILTERS filters, bool relu = true)
	{
		_FMAP map;
		map.count = filters.count;
		map.height = input.height - filters.height + 1;
		map.width = input.width - filters.width + 1;
		map.data = new float[map.count * map.width * map.height];

		for (int filterInd = 0; filterInd < filters.count; filterInd++)
		{
			for (int r = 0; r < map.height; r++)
				for (int c = 0; c < map.width; c++)
				{
					float sum = 0;
					for (int m = 0; m < filters.height; m++)
						for (int n = 0; n < filters.width; n++)
							sum += input.data[c + n + (r + m) * input.width + inputInd * input.size] * filters.data[n + m * filters.width + filterInd * filters.width * filters.height];
					if (filters.bias != nullptr)
						sum += filters.bias[filterInd];
					//simdilik bias yok.
					map.data[(c + r * map.width) + filterInd * (map.width * map.height)] = (sum > 0 || !relu) ? sum : 0; //ReLu uygula
				}
		}

		return map;
	}

	//3 boyutlu filtreleri, 3 boyutlu input üzerinde kaydırır
	_FMAP convulation3D(_POOLEDMAP input, _FILTERS filters)
	{
		_FMAP map;
		map.count = filters.count;
		map.height = input.height - filters.height + 1;
		map.width = input.width - filters.width + 1;
		map.data = new float[map.count * map.width * map.height];


		for (int filterInd = 0; filterInd < filters.count; filterInd++)
		{
			for (int r = 0; r < map.height; r++)
				for (int c = 0; c < map.width; c++)
				{
					float sum = 0;
					for (int z = 0; z < filters.z; z++) //yeni bir boyut, Z
						for (int m = 0; m < filters.height; m++)
							for (int n = 0; n < filters.width; n++)
								sum += input.data[c + n + (r + m) * input.width + z * (input.width * input.height)] * filters.data[n + m * filters.width + z * (filters.width * filters.height) + filterInd * filters.z * filters.width * filters.height];
					sum += filters.bias[filterInd];
					//simdilik bias yok.                                                                       
					map.data[(c + r * map.width) + filterInd * (map.width * map.height)] = sum > 0 ? sum : 0; //ReLu uygula
				}
		}

		return map;
	}

	//2 boyutlu err'i, 2 boyutlu inputlar üzerinde 
	_FMAP convulationBack2D(_POOLEDMAP input, _FILTERS filters)
	{
		_FMAP map;
		map.count = filters.count * input.count;
		map.height = input.height - filters.height + 1;
		map.width = input.width - filters.width + 1;
		map.data = new float[map.count * map.width * map.height];

		for (int f = 0; f < filters.count; f++)
			for (int z = 0; z < input.count; z++)
				for (int r = 0; r < map.height; r++)
					for (int c = 0; c < map.width; c++)
					{
						float sum = 0;
						for (int m = 0; m < filters.height; m++)
							for (int n = 0; n < filters.width; n++)
								sum += input.data[c + n + (r + m) * input.width + z * (input.width * input.height)] * filters.data[n + m * filters.width + f * (filters.width * filters.height)];
						map.data[c + r * map.width + (z + f * input.count) * (map.width * map.height)] = sum;
					}

		return map;
	}

	//3 boyutlu filterB'yi 3 boyutlu boş errp1 üzerinde kaydırarak karşılık düşen hücrelere: filterb*err2 kadar katki ekle 
	_FMAP calculateErrp1(_POOLEDMAP pooled_map1, _FILTERS filters, _FILTERS err2)
	{
		_FMAP map;
		map.count = pooled_map1.count;
		map.height = pooled_map1.height;
		map.width = pooled_map1.width;
		map.data = new float[map.count * map.width * map.height]();

		for (int filterInd = 0; filterInd < filters.count; filterInd++)
		{
			for (int r = 0; r < err2.height; r++)
				for (int c = 0; c < err2.width; c++)
				{
					float e = err2.data[c + r * err2.width + filterInd * err2.width * err2.height];
					for (int z = 0; z < filters.z; z++)
						for (int m = 0; m < filters.height; m++)
							for (int n = 0; n < filters.width; n++)
								map.data[c + n + (r + m) * map.width + z * (map.width * map.height)] += e * filters.data[n + m * filters.width + z * (filters.width * filters.height) + filterInd * filters.z * filters.width * filters.height];
				}
		}

		return map;
	}
	_POOLEDMAP pool(_FMAP map) //2x2
	{
		_POOLEDMAP pooledMap;
		pooledMap.count = map.count;
		pooledMap.width = map.width / 2;
		pooledMap.height = map.height / 2;
		pooledMap.data = new float[pooledMap.count * pooledMap.width * pooledMap.height];

		//depooling asamasinda lazim olan degiskenleri kaydet
		pooledMap.pool_mask = new float[map.count * map.width * map.height]();
		pooledMap.fmap_width = map.width;
		pooledMap.fmap_height = map.height;

		float biggest;
		int biggestInd;

		for (int l = 0; l < map.count; l++)
		{
			for (int r = 0; r < pooledMap.height; r++)
				for (int c = 0; c < pooledMap.width; c++)
				{
					biggest = -1;
					biggestInd = 0;

					for (int m = 0; m < 2; m++)
						for (int n = 0; n < 2; n++)
						{
							if (map.data[2 * c + n + (2 * r + m) * map.width + l * map.width * map.height] > biggest)
							{
								biggestInd = 2 * c + n + (2 * r + m) * map.width + l * map.width * map.height;
								biggest = map.data[biggestInd];
							}
						}
					pooledMap.pool_mask[biggestInd] = 1; //depooling icin lazım
					pooledMap.data[c + r * pooledMap.width + l * pooledMap.width * pooledMap.height] = biggest;
				}
		}

		return pooledMap;
	}
	_FILTERS depool(float* data, _POOLEDMAP map)
	{
		//err boyutu fmap boyutu ile aynı olacağından fonksiyona ilgili fmap'i veririz
		_FILTERS err;
		err.count = map.count;
		err.height = map.fmap_height;
		err.width = map.fmap_width;

		err.data = new float[err.count * err.height * err.width]();
		err.z = 1;
		err.bias = nullptr;

		for (int l = 0; l < map.count; l++)
			for (int r = 0; r < map.height; r++)
				for (int c = 0; c < map.width; c++)
					for (int m = 0; m < 2; m++)
						for (int n = 0; n < 2; n++)
						{
							int bigIdx = l * err.width * err.height + (2 * r + m) * err.width + (2 * c + n);
							if (map.pool_mask[bigIdx] == 1 && map.data[l * map.width * map.height + r * map.width + c] > 0)
								err.data[bigIdx] = data[l * map.width * map.height + r * map.width + c];
						}
		return err;
	}
	void updateFilters(_FILTERS& filters, _FMAP grad, _FILTERS err, float lr)
	{
		for (int k = 0; k < filters.count * filters.z * filters.width * filters.height; k++)
			filters.data[k] += lr * grad.data[k];

		for (int f = 0; f < filters.count; f++)
			for (int k = 0; k < err.width * err.height; k++)
				filters.bias[f] += lr * err.data[k + f * err.width * err.height];
	}

	int readBigEndianInt(std::ifstream& file)
	{
		unsigned char b[4];
		file.read((char*)b, 4);
		return (b[0] << 24) | (b[1] << 16) | (b[2] << 8) | b[3];
	}
	void readInputs(std::string inpPath, std::string labelsPath, bool transpose = false)
	{
		std::ifstream inpFile(inpPath, std::ios::binary);
		std::ifstream labelFile(labelsPath, std::ios::binary);
		if (!inpFile.is_open() || !labelFile.is_open())
		{
			std::cout << "Dosya acilamadi!\n";
			return;
		}

		readBigEndianInt(inpFile);
		input.count = readBigEndianInt(inpFile);
		input.height = readBigEndianInt(inpFile);
		input.width = readBigEndianInt(inpFile);
		input.size = input.width * input.height;

		readBigEndianInt(labelFile);
		readBigEndianInt(labelFile);

		unsigned char* pixels = new unsigned char[input.count * input.size];
		inpFile.read((char*)pixels, input.count * input.size);
		input.data = new float[input.count * input.size];
		for (int k = 0; k < input.count * input.size; k++)
		{
			int n = k / input.size;
			int r = (k % input.size) / input.width;
			int c = (k % input.size) % input.width;
			if (transpose)
				input.data[n * input.size + c * input.width + r] = pixels[k];
			else
				input.data[k] = pixels[k];
		}
		delete[] pixels;

		unsigned char* labelBytes = new unsigned char[input.count];
		labelFile.read((char*)labelBytes, input.count);
		input.labels = new int[input.count];
		for (int k = 0; k < input.count; k++)
			input.labels[k] = labelBytes[k];
		delete[] labelBytes;
	}
	void normalizeInputs()
	{
		for (int k = 0; k < input.count * input.size; k++)
			input.data[k] /= 255.0f;
	}
	void convSaveWeights(_FILTERS filtersA, _FILTERS filtersB)
	{
		std::ofstream convFile("conv_weight_values.txt");
		convFile << filtersA.count << "\n";
		convFile << filtersA.width << "\n";
		convFile << filtersA.height << "\n";
		convFile << "END\n";
		for (int k = 0; k < filtersA.count * filtersA.width * filtersA.height; k++)
			convFile << filtersA.data[k] << "\n";
		convFile << "END\n";
		for (int k = 0; k < filtersA.count; k++)
			convFile << filtersA.bias[k] << "\n";
		convFile << "END\n";
		convFile << filtersB.count << "\n";
		convFile << filtersB.width << "\n";
		convFile << filtersB.height << "\n";
		convFile << filtersB.z << "\n";
		convFile << "END\n";
		for (int k = 0; k < filtersB.count * filtersB.z * filtersB.width * filtersB.height; k++)
			convFile << filtersB.data[k] << "\n";
		convFile << "END\n";
		for (int k = 0; k < filtersB.count; k++)
			convFile << filtersB.bias[k] << "\n";
		convFile << "END\n";
		convFile.close();
	}
	
	void setFilterA(int count, int width, int height)
	{
		filtersA.count = count;
		filtersA.width = width;
		filtersA.height = height;
		filtersA.z = 1;
		filtersA.data = new float[filtersA.count * filtersA.width * filtersA.height];
		for (int k = 0; k < filtersA.count * filtersA.width * filtersA.height; k++)
			filtersA.data[k] = ((float)rand() / RAND_MAX) * 0.2f - 0.1f;
		filtersA.bias = new float[filtersA.count]();
	}
	void setFilterB(int count, int width, int height)
	{
		filtersB.count = count;
		filtersB.width = width;
		filtersB.height = height;
		filtersB.z = filtersA.count;
		filtersB.data = new float[filtersB.count * filtersB.z * filtersB.width * filtersB.height];
		for (int k = 0; k < filtersB.count * filtersB.z * filtersB.width * filtersB.height; k++)
			filtersB.data[k] = ((float)rand() / RAND_MAX) * 0.2f - 0.1f;
		filtersB.bias = new float[filtersB.count]();
	}

	void createMLP(int layerCount, int* neurons)
	{
		int map1H = input.height - filtersA.height + 1;
		int map1W = input.width - filtersA.width + 1;
		int map2H = map1H / 2 - filtersB.height + 1;
		int map2W = map1W / 2 - filtersB.width + 1;
		int flatSize = filtersB.count * (map2H / 2) * (map2W / 2);

		mlp = new MultiLayerNetwork(layerCount, neurons, flatSize, input.count);
		mlp->initializeWeights();
		mlp->initializeBias();

	}

	void startLearning(int maxEpoch, float minErr, float lc_CNN, float lc_MLP)
	{
		bool isStop;
		int epoch = 0;

		signal(SIGINT, ctrlCHandler);
		std::cout << "Training started...\n";
		auto startTime = std::chrono::steady_clock::now();

		while (true)
		{
			float totalError = 0;
			//shuffle yok...
			for (int i = 0; i < input.count; i++)
			{
				//forward
				_FMAP map1 = convulation2D(input, i, filtersA);
				_POOLEDMAP pooled_map1 = pool(map1);

				_FMAP map2 = convulation3D(pooled_map1, filtersB);
				_POOLEDMAP pooled_map2 = pool(map2);

				float* errp2 = mlp->TrainSample_MLP(pooled_map2.data, input.labels[i], lc_MLP);
				totalError += mlp->sampleError;

				//backward
				_FILTERS err2 = depool(errp2, pooled_map2);

				_FMAP errp1 = calculateErrp1(pooled_map1, filtersB, err2);
				_FILTERS err1 = depool(errp1.data, pooled_map1);


				_FMAP gradB = convulationBack2D(pooled_map1, err2);

				//update FiltersB
				updateFilters(filtersB, gradB, err2, lc_CNN);


				_FMAP gradA = convulation2D(input, i, err1, false);

				//update FiltersA
				updateFilters(filtersA, gradA, err1, lc_CNN);

				delete[] map1.data;
				delete[] pooled_map1.data;
				delete[] pooled_map1.pool_mask;
				delete[] map2.data;
				delete[] pooled_map2.data;
				delete[] pooled_map2.pool_mask;
				delete[] err2.data;
				delete[] errp1.data;
				delete[] err1.data;
				delete[] gradB.data;
				delete[] gradA.data;

				if (stopTrain)
					break;
			}

			epoch++;
			std::cout << "Epoch " << epoch << " Error: " << totalError / input.count << std::endl;
			isStop = (totalError / input.count) < minErr || stopTrain || epoch >= maxEpoch;
			if (isStop)
				break;
		}

		auto endTime = std::chrono::steady_clock::now();
		std::cout << "Training time: " << std::chrono::duration<float>(endTime - startTime).count() << " s" << std::endl;

		mlp->saveWeights();
		convSaveWeights(filtersA, filtersB);
	}

	int predictMLP(float* sample)
	{
		float* fnet = new float[(int)mlp->totalBiasSize];

		for (int ni = 0; ni < mlp->LayerNeuronCounts[0]; ni++)
		{
			float sum = 0;
			for (int d = 0; d < mlp->dimension; d++)
				sum += sample[d] * mlp->Neurons[ni + mlp->LayerNeuronCounts[0] * d];
			sum += mlp->bias[ni + mlp->LayerBStartInd[0]];
			fnet[ni + mlp->LayerBStartInd[0]] = (2.0f / (1.0f + exp(-sum))) - 1.0f;
		}

		for (int layer = 1; layer < mlp->layerCount; layer++)
		{
			for (int ni = 0; ni < mlp->LayerNeuronCounts[layer]; ni++)
			{
				float sum = 0;
				for (int d = 0; d < mlp->LayerNeuronCounts[layer - 1]; d++)
					sum += fnet[d + mlp->LayerBStartInd[layer - 1]] * mlp->Neurons[ni + mlp->LayerNeuronCounts[layer] * d + mlp->LayerStartsInd[layer]];
				sum += mlp->bias[ni + mlp->LayerBStartInd[layer]];
				fnet[ni + mlp->LayerBStartInd[layer]] = (2.0f / (1.0f + exp(-sum))) - 1.0f;
			}
		}

		int outLayer = mlp->layerCount - 1;
		int best = 0;
		for (int o = 1; o < mlp->LayerNeuronCounts[outLayer]; o++)
			if (fnet[o + mlp->LayerBStartInd[outLayer]] > fnet[best + mlp->LayerBStartInd[outLayer]])
				best = o;

		delete[] fnet;
		return best;
	}

	void startTesting(std::string inpPath, std::string labelsPath, bool transpose = false)
	{
		std::cout << "Testing started...\n";
		auto startTime = std::chrono::steady_clock::now();

		CNN testData;
		testData.input.count = 0;
		testData.readInputs(inpPath, labelsPath, transpose);
		testData.normalizeInputs();

		int correct = 0;
		for (int i = 0; i < testData.input.count; i++)
		{
			_FMAP map1 = convulation2D(testData.input, i, filtersA);
			_POOLEDMAP pooled_map1 = pool(map1);
			_FMAP map2 = convulation3D(pooled_map1, filtersB);
			_POOLEDMAP pooled_map2 = pool(map2);

			if (predictMLP(pooled_map2.data) == testData.input.labels[i])
				correct++;

			delete[] map1.data;
			delete[] pooled_map1.data;
			delete[] pooled_map1.pool_mask;
			delete[] map2.data;
			delete[] pooled_map2.data;
			delete[] pooled_map2.pool_mask;
		}

		auto endTime = std::chrono::steady_clock::now();
		std::cout << "Correct: " << correct << "/" << testData.input.count << std::endl;
		if (testData.input.count > 0)
			std::cout << "Accuracy: %" << 100.0f * correct / testData.input.count << std::endl;
		std::cout << "Testing time: " << std::chrono::duration<float>(endTime - startTime).count() << " s" << std::endl;
	}

	void loadWeights(std::string mlpPath, std::string cnnPath)
	{
		std::ifstream convFile(cnnPath);
		std::ifstream mlpFile(mlpPath);
		if (!convFile.is_open() || !mlpFile.is_open())
		{
			std::cout << "Agirlik dosyasi acilamadi!\n";
			return;
		}

		std::string line;

		std::getline(convFile, line); filtersA.count = std::stoi(line);
		std::getline(convFile, line); filtersA.width = std::stoi(line);
		std::getline(convFile, line); filtersA.height = std::stoi(line);
		filtersA.z = 1;
		std::getline(convFile, line);

		filtersA.data = new float[filtersA.count * filtersA.width * filtersA.height];
		for (int k = 0; k < filtersA.count * filtersA.width * filtersA.height; k++)
		{
			std::getline(convFile, line);
			filtersA.data[k] = std::stof(line);
		}
		std::getline(convFile, line);

		filtersA.bias = new float[filtersA.count];
		for (int k = 0; k < filtersA.count; k++)
		{
			std::getline(convFile, line);
			filtersA.bias[k] = std::stof(line);
		}
		std::getline(convFile, line);

		std::getline(convFile, line); filtersB.count = std::stoi(line);
		std::getline(convFile, line); filtersB.width = std::stoi(line);
		std::getline(convFile, line); filtersB.height = std::stoi(line);
		std::getline(convFile, line); filtersB.z = std::stoi(line);
		std::getline(convFile, line);

		filtersB.data = new float[filtersB.count * filtersB.z * filtersB.width * filtersB.height];
		for (int k = 0; k < filtersB.count * filtersB.z * filtersB.width * filtersB.height; k++)
		{
			std::getline(convFile, line);
			filtersB.data[k] = std::stof(line);
		}
		std::getline(convFile, line);

		filtersB.bias = new float[filtersB.count];
		for (int k = 0; k < filtersB.count; k++)
		{
			std::getline(convFile, line);
			filtersB.bias[k] = std::stof(line);
		}
		convFile.close();

		std::getline(mlpFile, line);
		int dimension = std::stoi(line);
		std::getline(mlpFile, line);
		int layerCount = std::stoi(line);
		int* layerNeurons = new int[layerCount];
		for (int i = 0; i < layerCount; i++)
		{
			std::getline(mlpFile, line);
			layerNeurons[i] = std::stoi(line);
		}

		mlp = new MultiLayerNetwork(layerCount, layerNeurons, dimension, 0);

		for (int d = 0; d < dimension; d++)
		{
			std::getline(mlpFile, line);
			std::getline(mlpFile, line);
		}
		std::getline(mlpFile, line);

		for (int i = 0; i < mlp->totalHnSize; i++)
		{
			std::getline(mlpFile, line);
			mlp->Neurons[i] = std::stof(line);
		}
		std::getline(mlpFile, line);

		for (int i = 0; i < mlp->totalBiasSize; i++)
		{
			std::getline(mlpFile, line);
			mlp->bias[i] = std::stof(line);
		}
		mlpFile.close();

		std::cout << "Weights loaded.\n";
	}
};