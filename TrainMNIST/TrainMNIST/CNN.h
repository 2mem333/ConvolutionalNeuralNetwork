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

struct _FILTERS //ayni filtreler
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

struct _LAYER
{
	_FILTERS filters;
	_FMAP fmap;
	_POOLEDMAP pooled;

	_FILTERS err;
	_FMAP errp; //depooling oncesi errp
	_FMAP grad;

	int padding;
	_POOLEDMAP padded;
};


class CNN {
public:

	CNN()
	{

	}
	_LAYER* layers;
	int layerCount;

	//filterProperties: width, height, z, count
	CNN(int layer_count, int* filterProperties)
	{
		layers = new _LAYER[layer_count];
		layerCount = layer_count;
		
		for (int l = 0; l < layer_count; l++)
		{
			layers[l].filters.width = filterProperties[0 + l * 4];
			layers[l].filters.height = filterProperties[1 + l * 4];
			layers[l].filters.z = (l == 0) ? 1 : layers[l - 1].filters.count; //n-1. katmandaki filtre sayisi n katmandkai filtrelerin z'si olur
			layers[l].filters.count = filterProperties[3 + l * 4];
			layers[l].padding = filterProperties[2 + l * 4];

			//initialize filters data and bias
			layers[l].filters.data = new float[layers[l].filters.count * layers[l].filters.z * layers[l].filters.width * layers[l].filters.height];
			for (int k = 0; k < layers[l].filters.count * layers[l].filters.z * layers[l].filters.width * layers[l].filters.height; k++)
				layers[l].filters.data[k] = ((float)rand() / RAND_MAX) * 0.2f - 0.1f;
			layers[l].filters.bias = new float[layers[l].filters.count]();
		}

	}

	_INPUTS input;
	MultiLayerNetwork *mlp;
	std::vector<float> errorList;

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

	//N. katmanın 2 boyutlu err'ini, 2 boyutlu inputlar (N-1. katmanın pooledmap) üzerinde kaydır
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

	//N. katmanın, 3 boyutlu filtreyi'sini 3 boyutlu boş errp (N-1 fmap boyutunda) üzerinde kaydırarak karşılık düşen hücrelere: filter2*err2 kadar katki ekle 
	_FMAP calculateErrp1(_POOLEDMAP pooled_map_forSizes1, _FILTERS filters2, _FILTERS err2)
	{
		_FMAP map;
		map.count = pooled_map_forSizes1.count;
		map.height = pooled_map_forSizes1.height;
		map.width = pooled_map_forSizes1.width;
		map.data = new float[map.count * map.width * map.height]();

		for (int filterInd = 0; filterInd < filters2.count; filterInd++)
		{
			for (int r = 0; r < err2.height; r++)
				for (int c = 0; c < err2.width; c++)
				{
					float e = err2.data[c + r * err2.width + filterInd * err2.width * err2.height];
					for (int z = 0; z < filters2.z; z++)
						for (int m = 0; m < filters2.height; m++)
							for (int n = 0; n < filters2.width; n++)
								map.data[c + n + (r + m) * map.width + z * (map.width * map.height)] += e * filters2.data[n + m * filters2.width + z * (filters2.width * filters2.height) + filterInd * filters2.z * filters2.width * filters2.height];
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
	
	//data'yı depool yaparak eski fmap boyutlarına çıkarır, pooledmap bize maske ve boyutları verir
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
	
	_POOLEDMAP pad(float* data, int count, int width, int height, int p)
	{
		_POOLEDMAP padded;
		padded.count = count;
		padded.width = width + 2 * p;
		padded.height = height + 2 * p;
		padded.data = new float[padded.count * padded.width * padded.height]();
		padded.pool_mask = nullptr;
		padded.fmap_width = 0;
		padded.fmap_height = 0;

		for (int l = 0; l < count; l++)
			for (int r = 0; r < height; r++)
				for (int c = 0; c < width; c++)
					padded.data[(c + p) + (r + p) * padded.width + l * padded.width * padded.height] = data[c + r * width + l * width * height];
		return padded;
	}
	_FMAP crop(_FMAP map, int p)
	{
		_FMAP cropped;
		cropped.count = map.count;
		cropped.width = map.width - 2 * p;
		cropped.height = map.height - 2 * p;
		cropped.data = new float[cropped.count * cropped.width * cropped.height];

		for (int l = 0; l < cropped.count; l++)
			for (int r = 0; r < cropped.height; r++)
				for (int c = 0; c < cropped.width; c++)
					cropped.data[c + r * cropped.width + l * cropped.width * cropped.height] = map.data[(c + p) + (r + p) * map.width + l * map.width * map.height];
		return cropped;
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
	void convSaveWeights(std::string folder = "")
	{
		std::ofstream convFile(folder + "conv_weight_values.txt");
		convFile << layerCount << "\n";
		convFile << "END\n";
		for (int l = 0; l < layerCount; l++)
		{
			convFile << layers[l].filters.count << "\n";
			convFile << layers[l].filters.width << "\n";
			convFile << layers[l].filters.height << "\n";
			convFile << layers[l].filters.z << "\n";
			convFile << layers[l].padding << "\n";
			convFile << "END\n";
			for (int k = 0; k < layers[l].filters.count * layers[l].filters.z * layers[l].filters.width * layers[l].filters.height; k++)
				convFile << layers[l].filters.data[k] << "\n";
			convFile << "END\n";
			for (int k = 0; k < layers[l].filters.count; k++)
				convFile << layers[l].filters.bias[k] << "\n";
			convFile << "END\n";
		}
		convFile.close();
	}
	
	void createMLP(int layerCountMLP, int* neurons)
	{
		int h = input.height;
		int w = input.width;

		for (int l = 0; l < layerCount; l++) //padding olmadigindan her seferinde h,w degisir.
		{
			h = (h + 2 * layers[l].padding - layers[l].filters.height + 1) / 2;
			w = (w + 2 * layers[l].padding - layers[l].filters.width + 1) / 2;
		}

		int flatSize = layers[layerCount - 1].filters.count * h * w; //en son katmandaki filtre sayisi * en sonki h w

		mlp = new MultiLayerNetwork(layerCountMLP, neurons, flatSize, input.count);
		mlp->initializeWeights();
		mlp->initializeBias();

	}

	void startLearning(int maxEpoch, float minErr, float lc_CNN, float lc_MLP, std::string folder = "")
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
				for (int l = 0; l < layerCount; l++)
				{
					if (l == 0)
						layers[l].padded = pad(input.data + i * input.size, 1, input.width, input.height, layers[l].padding);
					else
						layers[l].padded = pad(layers[l - 1].pooled.data, layers[l - 1].pooled.count, layers[l - 1].pooled.width, layers[l - 1].pooled.height, layers[l].padding);
					layers[l].fmap = convulation3D(layers[l].padded, layers[l].filters);
					layers[l].pooled = pool(layers[l].fmap);
				}

				int lastLayerInd = layerCount - 1;
				layers[lastLayerInd].errp.data = mlp->TrainSample_MLP(layers[lastLayerInd].pooled.data, input.labels[i], lc_MLP);
				totalError += mlp->sampleError;

				//backward
				for (int layer = lastLayerInd; layer>0; layer--)
				{
					layers[layer].err = depool(layers[layer].errp.data, layers[layer].pooled);
					layers[layer].grad = convulationBack2D(layers[layer].padded, layers[layer].err);
					//-413 ile 414'yer degisirse, n. katmanin hatasi n+1'in güncellenmis hali ile bulunur.
					_FMAP errpPadded = calculateErrp1(layers[layer].padded, layers[layer].filters, layers[layer].err);
					layers[layer - 1].errp = crop(errpPadded, layers[layer].padding);
					delete[] errpPadded.data;
					updateFilters(layers[layer].filters, layers[layer].grad, layers[layer].err, lc_CNN);

				}

				layers[0].err = depool(layers[0].errp.data, layers[0].pooled);
				layers[0].grad = convulationBack2D(layers[0].padded, layers[0].err);
				updateFilters(layers[0].filters, layers[0].grad, layers[0].err, lc_CNN);

				//bellek sizintisini onler
				for (int l = 0; l < layerCount; l++)
				{
					delete[] layers[l].padded.data;
					delete[] layers[l].fmap.data;
					delete[] layers[l].pooled.data;
					delete[] layers[l].pooled.pool_mask;
					delete[] layers[l].err.data;
					delete[] layers[l].grad.data;
					if (l != lastLayerInd)
						delete[] layers[l].errp.data;
				}
				if (stopTrain)
					break;
			}

			epoch++;
			errorList.push_back(totalError / input.count);
			std::cout << "Epoch " << epoch << " Error: " << totalError / input.count << std::endl;
			isStop = (totalError / input.count) < minErr || stopTrain || epoch >= maxEpoch;
			if (isStop)
				break;
		}

		auto endTime = std::chrono::steady_clock::now();
		std::cout << "Training time: " << std::chrono::duration<float>(endTime - startTime).count() << " s" << std::endl;

		mlp->saveWeights(folder);
		convSaveWeights(folder);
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
			for (int l = 0; l < layerCount; l++)
			{
				if (l == 0)
					layers[l].padded = pad(testData.input.data + i * testData.input.size, 1, testData.input.width, testData.input.height, layers[l].padding);
				else
					layers[l].padded = pad(layers[l - 1].pooled.data, layers[l - 1].pooled.count, layers[l - 1].pooled.width, layers[l - 1].pooled.height, layers[l].padding);
				layers[l].fmap = convulation3D(layers[l].padded, layers[l].filters);
				layers[l].pooled = pool(layers[l].fmap);
			}

			if (predictMLP(layers[layerCount - 1].pooled.data) == testData.input.labels[i])
				correct++;

			for (int l = 0; l < layerCount; l++)
			{
				delete[] layers[l].padded.data;
				delete[] layers[l].fmap.data;
				delete[] layers[l].pooled.data;
				delete[] layers[l].pooled.pool_mask;
			}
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

		std::getline(convFile, line); this->layerCount = std::stoi(line);
		std::getline(convFile, line);
		layers = new _LAYER[this->layerCount];

		for (int l = 0; l < this->layerCount; l++)
		{
			std::getline(convFile, line); layers[l].filters.count = std::stoi(line);
			std::getline(convFile, line); layers[l].filters.width = std::stoi(line);
			std::getline(convFile, line); layers[l].filters.height = std::stoi(line);
			std::getline(convFile, line); layers[l].filters.z = std::stoi(line);
			std::getline(convFile, line);
			layers[l].padding = 0;
			if (line != "END")
			{
				layers[l].padding = std::stoi(line);
				std::getline(convFile, line);
			}

			layers[l].filters.data = new float[layers[l].filters.count * layers[l].filters.z * layers[l].filters.width * layers[l].filters.height];
			for (int k = 0; k < layers[l].filters.count * layers[l].filters.z * layers[l].filters.width * layers[l].filters.height; k++)
			{
				std::getline(convFile, line);
				layers[l].filters.data[k] = std::stof(line);
			}
			std::getline(convFile, line);

			layers[l].filters.bias = new float[layers[l].filters.count];
			for (int k = 0; k < layers[l].filters.count; k++)
			{
				std::getline(convFile, line);
				layers[l].filters.bias[k] = std::stof(line);
			}
			std::getline(convFile, line);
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