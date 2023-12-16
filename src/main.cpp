#include <neural_network.h>

int main() {
    NeuralNetwork *nn = new NeuralNetwork();
    
    nn->new_layer(2);
    nn->new_layer(32);
    nn->new_layer(2);



    return 0;
}