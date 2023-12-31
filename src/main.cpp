#include <activations.h>
#include <neural_network.h>

int main() {
    NeuralNetwork *nn = new NeuralNetwork();

    nn->new_layer(2,activation(ACTIVATION::Tanh));
    nn->new_layer(32,activation(ACTIVATION::Tanh));
    nn->new_layer(2,activation(ACTIVATION::Tanh));

    std::vector<double> input(2);
    scanf("%lf\n",&input[0]);
    scanf("%lf",&input[1]);

    std::vector<double> output = nn->forward(input);

    for (double x : output) {
        printf("%lf\n",x);
    }

    return 0;
}