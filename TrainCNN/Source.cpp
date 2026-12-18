#include "CNN.h"

int main()
{
	float lc_CNN = 0.001f;
	float lc_MLP = 0.0001f;
	float maxEpoch = 1000;
	float minErr = 0.1f;

	CNN trainCNN;

	trainCNN.setFilterA(16, 3, 3);
	trainCNN.setFilterB(32, 3, 3);
	
	trainCNN.readInputs("C:\\Users\\Efe\\Desktop\\TrainCNN\\TrainCNN\\harf\\emnist-letters-train-images-idx3-ubyte",
		"C:\\Users\\Efe\\Desktop\\TrainCNN\\TrainCNN\\harf\\emnist-letters-train-labels-idx1-ubyte", true);

	//trainCNN.readInputs("C:\\Users\\Efe\\Desktop\\TrainCNN\\TrainCNN\\rakam\\train-images.idx3-ubyte",
	//	"C:\\Users\\Efe\\Desktop\\TrainCNN\\TrainCNN\\rakam\\train-labels.idx1-ubyte", false);

	trainCNN.normalizeInputs();

	int mlp_neurons[2] = { 64, 27 };
	trainCNN.createMLP(2, mlp_neurons);
	trainCNN.startLearning(maxEpoch,minErr,lc_CNN,lc_MLP);

}