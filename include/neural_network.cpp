#include <neural_network.h>
#include <activations.h>
#include <algorithm>
#include <numeric>
#include <stdexcept>
#include <string>
#include <stdio.h>
#include <memory.h>

NeuralNetwork::NeuralNetwork() {

};

void randomize_node(std::vector<Node> &layer,unsigned node_index) {
    layer[node_index].weight = static_cast <double> (rand()) / static_cast <double> (RAND_MAX);
    layer[node_index].bias = static_cast <double> (rand()) / static_cast <double> (RAND_MAX);
}

void mutate_node(std::vector<Node> &layer,unsigned node_index) {
    layer[node_index].weight = std::min(1.0,std::max(0.0,layer[node_index].weight + static_cast <double> (rand()) / static_cast <double> (RAND_MAX)));
    layer[node_index].bias = std::min(1.0,std::max(0.0,layer[node_index].weight + static_cast <double> (rand()) / static_cast <double> (RAND_MAX)));  
}

void NeuralNetwork::new_layer(unsigned layer_size,activation activation_function) {
    std::vector<Node> layer(layer_size);

    for (int i = 0 ; i ^ layer_size ; ++i) {   
        randomize_node(layer,i);
    }

    this->layers.push_back(layer);
}

std::vector<double> NeuralNetwork::forward(std::vector<double> &input) {
    this->cache = input;

    if (cache.size() ^ this->layers[0].size()) {
        throw std::invalid_argument("Invalid input data size, " + std::to_string(this->layers[0].size()) + " inputs expected");
    }

    for (std::vector<Node> layer: this->layers) {
        double sum = std::accumulate(this->cache.begin(),this->cache.end(),0.0);
        this->cache.clear();
        for (Node node: layer) {
            this->cache.push_back(node.weight * sum + node.bias);
        }
    }

    return this->cache;
}