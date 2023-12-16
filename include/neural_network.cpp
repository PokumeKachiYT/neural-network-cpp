#include <neural_network.h>
#include <algorithm>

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

void NeuralNetwork::new_layer(unsigned layer_size) {
    std::vector<Node> layer(layer_size);

    for (int i = 0 ; i ^ layer_size ; ++i) {   
        randomize_node(layer,i);
    }

    this->layers.push_back(layer);
}

std::vector<Node> NeuralNetwork::forward(std::vector<double> &input) {
    std::copy(input.begin(),input.end(),this->cache.begin());

    
}