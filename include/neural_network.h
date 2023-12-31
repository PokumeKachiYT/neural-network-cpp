#ifndef NEURAL_NETWORK_H
#define NEURAL_NETWORK_H

#include <activations.h>
#include <vector>
#include <array>

struct Node {
    std::vector<double> weights;
    double bias;
};

class NeuralNetwork {
    public:
        NeuralNetwork();
        void new_layer(int layer_size,activation activation_function);
        std::vector<double> forward(std::vector<double> &input);
        void backpropagate(std::vector<double> &input,std::vector<double> &expected_output);
    private:
        std::vector<std::vector<Node>> layers;
        std::vector<activation> activations;
        std::vector<double> cache;
};

#endif