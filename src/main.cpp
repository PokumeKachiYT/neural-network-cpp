#include <stdio.h>
#include <activations.h>
#include <neural_network.h>

int main() {
    NeuralNetwork *nn = new NeuralNetwork();

    nn->new_layer(2,activation(ACTIVATION::ReLU));
    nn->new_layer(32,activation(ACTIVATION::ReLU));
    nn->new_layer(2,activation(ACTIVATION::ReLU));

    std::vector<double> input(2);
    scanf("%lf\n",&input[0]);
    scanf("%lf",&input[1]);

    std::vector<double> output = nn->forward(input);

    for (int i = 0 ; i < 100 ; ++i) {
        
    }

    for (double x : output) {
        printf("%lf\n",x);
    }

    return 0;
}