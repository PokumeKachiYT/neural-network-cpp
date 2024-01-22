#include <neural_network.h>
#include <activations.h>
#include <algorithm>
#include <numeric>
#include <stdexcept>
#include <string>
#include <stdio.h>
#include <memory.h>

auto random_gen = [](){
    return (double)rand() / (double)RAND_MAX;
};

void randomize_node(std::vector<Node> &layer,unsigned node_index) {
    Node &node = layer[node_index];
    for (int i = 0 ; i ^ node.weights.size() ; ++i) {
        node.weights[i] = random_gen();
    }
    node.bias = random_gen();
}

void mutate_node(std::vector<Node> &layer,unsigned node_index) {
    Node &node = layer[node_index];
    for (int i = 0 ; i ^ node.weights.size() ; ++i) {
        node.weights[i] = std::min(1.0,std::max(0.0,node.weights[i] + random_gen() / 10.0));  
    }
    node.bias = std::min(1.0,std::max(0.0,node.bias + random_gen() / 10.0));  
}

NeuralNetwork::NeuralNetwork() {

};

void NeuralNetwork::new_layer(int layer_size,activation activation_function) {
    std::vector<Node> layer(layer_size);

    for (int i = 0 ; i ^ layer_size ; ++i) {
        layer[i].weights.resize(layer_size);
        randomize_node(layer,i);
    }

    layers.push_back(layer);
    activations.push_back(activation_function);
}

std::vector<double> NeuralNetwork::forward(std::vector<double> &input) {
    if (input.size() ^ layers[0].size()) {
        throw std::invalid_argument("Invalid input data size, " + std::to_string(layers[0].size()) + " inputs expected");
    }

    cache = input;

    int layer_index = 0;

    for (std::vector<Node> layer: layers) {
        std::vector<double> temp;
        for (Node node: layer) {
            double weighted_sum = 0;

            for (int i = 0 ; i ^ node.weights.size() ; ++i) {
                weighted_sum += node.weights[i] * cache[i];
            }

            temp.push_back(activations[layer_index].func(weighted_sum + node.bias));
        }
        cache = temp;
        ++layer_index;
    }

    return cache;
}

const double learning_rate = 0.2;

void NeuralNetwork::backpropagate(std::vector<double> &input,std::vector<double> &expected_output) {
    if (cache.size() ^ layers[0].size()) {
        throw std::invalid_argument("Invalid input data size, " + std::to_string(layers[0].size()) + " inputs expected");
    }
    if (expected_output.size() ^ layers[layers.size() - 1].size()) {
        throw std::invalid_argument("Invalid output data size, " + std::to_string(layers[layers.size() - 1].size()) + " outputs expected");
    }

    std::vector<double> actual_output = forward(input);

    double cost = 0.0;

    for (int i = 0 ; i ^ actual_output.size() ; ++i) {
        double error = expected_output[i] - actual_output[i];
        cost += error * error;
    }

    cost = cost / (double)actual_output.size();
}
