#pragma once
#include <iostream>
#include <fstream>
#include <string>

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
	float* data;
	float* bias;
};
struct _FILTERS3D // tum filtreler ayni boyutta olmak zorunda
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
				map.data[(c + r * map.width) + filterInd * (map.width*map.height)] = (sum > 0 || !relu) ? sum : 0; //ReLu uygula
			}
	}

	return map;
}

//3 boyutlu filtreleri, 3 boyutlu input üzerinde kaydırır
_FMAP convulation3D(_POOLEDMAP input, _FILTERS3D filters)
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
_FMAP calculateErrp1(_POOLEDMAP pooled_map1, _FILTERS3D filters, _FILTERS err2)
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
		for(int r = 0; r < pooledMap.height; r++)
			for (int c = 0; c < pooledMap.width; c++)
			{
				biggest = -1;
				biggestInd = 0;

				for(int m = 0; m < 2; m++)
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

int readBigEndianInt(std::ifstream& file)
{
	unsigned char b[4];
	file.read((char*)b, 4);
	return (b[0] << 24) | (b[1] << 16) | (b[2] << 8) | b[3];
}
void readInputs(_INPUTS& input, std::string inpPath, std::string labelsPath)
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
		input.data[k] = pixels[k];
	delete[] pixels;

	unsigned char* labelBytes = new unsigned char[input.count];
	labelFile.read((char*)labelBytes, input.count);
	input.labels = new int[input.count];
	for (int k = 0; k < input.count; k++)
		input.labels[k] = labelBytes[k];
	delete[] labelBytes;
}
void normalizeInputs(_INPUTS& input)
{
	for (int k = 0; k < input.count * input.size; k++)
		input.data[k] /= 255.0f;
}

void convSaveWeights(_FILTERS filtersA, _FILTERS3D filtersB)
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
