#include <neural_network.h>
#include <activations.h>

int main() {
    NeuralNetwork *nn = new NeuralNetwork();
    
    nn->new_layer(2,activation::Tanh);
    nn->new_layer(32,activation::Tanh);
    nn->new_layer(2,activation::Tanh);

    std::vector<double> input;
    input.push_back(4);
    input.push_back(4);

    nn->forward(input);

    return 0;
}