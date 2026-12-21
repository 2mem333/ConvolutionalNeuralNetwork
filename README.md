# Convolutional Neural Network

A convolutional neural network (CNN) written from scratch in C++ that recognizes handwritten digits and letters. No deep learning library is used. Convolution, pooling, backpropagation and filter updates are all implemented by hand.

![Predicting the letter M in the Predict Drawing interface](images/predict_mnist_m_harfi.png)

## Features

- **Dynamic CNN layers:** The number of convolutional layers is not fixed. The filter count, filter size and padding are set separately for each layer. Filter depth is calculated automatically from the filter count of the previous layer.
- **Dynamic MLP:** The number of fully connected layers and the number of neurons in each layer are configurable. The MLP input size is calculated automatically from the output of the last convolutional layer.
- **Digit and letter support:** Separate models can be trained on the MNIST (digits) and EMNIST Letters (letters) datasets.
- **Saving and loading weights:** Trained weights are saved to files and can be loaded later for testing or prediction.
- **Layer output viewer:** The drawn image can be viewed after each convolution and pooling step.

## Network structure

Each convolutional layer applies padding, convolution, ReLU and 2×2 max pooling, in that order. The output of the last layer is flattened and passed to the MLP. During training, the error is propagated back from the MLP to the first convolutional layer, so the filters are learned together with the MLP.

## Projects

| Folder | Type | Description |
|---|---|---|
| `TrainCNN` | Console application | Plain version for training the network |
| `TrainMNIST` | Windows Forms | Training and testing interface |
| `PredMNIST` | Windows Forms | Interface that predicts digits or letters drawn with the mouse |

### TrainCNN

A console application with no graphical interface. The layer structure, learning rates and dataset paths are set in `Source.cpp`. The error of each epoch is printed to the console during training. Training stops when it reaches the target error or the maximum number of epochs. If it is stopped early with Ctrl+C, the weights are still saved.

### TrainMNIST

A training interface for trying different architectures without touching the code. It has three tabs.

**Input / Test:** Select the training and test files and choose digit (*Rakam*) or letter (*Harf*) mode. You can also measure accuracy on the test set and load previously trained weights.

![TrainMNIST Input / Test tab](images/train_mnist_inputtest.png)

**Architecture:** Build the CNN and MLP layers here. Choosing a layer count opens the settings boxes for each layer.

![TrainMNIST Architecture tab](images/train_mnist_architecture.png)

**Training:** Enter the minimum error and maximum epoch count, then start training. When training finishes, the error graph is drawn and the weights are saved to the selected folder.

![TrainMNIST Training tab](images/train_mnist_training.png)

### PredMNIST

Draw on the 28×28 area with the mouse and the network classifies the drawing live. The *Numbers* and *Letters* buttons switch between the digit and letter models. The output value of each class is listed on the right.

![Predicting the digit 2 in the PredMNIST interface](images/predict_mnist_rakam_iki.png)

The *Show Layer Outputs* button shows the drawing after each layer. Below are the input image and the outputs of two convolutional layers for the letter M.

| Input | Layer 1 | Layer 2 |
|:---:|:---:|:---:|
| <img src="images/layers_output_m_orjinal.png" width="240" alt="Input image"> | <img src="images/layers_output_m_ilk_katman.png" width="240" alt="First layer outputs"> | <img src="images/layers_output_m_ikincikatman.png" width="240" alt="Second layer outputs"> |

## Running

1. On Windows, open the `.sln` file of the project you want in Visual Studio 2022. The interface projects require C++/CLI support and .NET Framework 4.7.2.
2. Build with the `Release | x64` configuration.
3. The datasets and trained weights are not included in the repository. For training, download the MNIST or [EMNIST](https://www.kaggle.com/datasets/crawford/emnist) files and set their paths. For `PredMNIST`, train a model first and load its weights.
