#ifndef NEURAL_NETWORK_H
#define NEURAL_NETWORK_H

#include <vector>
#include <array>

struct Node {
    double weight;
    double bias;
};

class NeuralNetwork {
    public:
        NeuralNetwork();
        void new_layer(unsigned layer_size,activation activation_function);
        std::vector<double> forward(std::vector<double> &input);
    private:
        std::vector<std::vector<Node>> layers;
        std::vector<double> cache;
};

#endif