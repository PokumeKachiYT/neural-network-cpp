#include <activations.h>
#include <cmath>

double activation::ReLU::func(double x) {
    return x > 0.0 ? x : 0.0;
};
double activation::ReLU::derivative(double x) {
    return x > 0.0 ? 1 : 0.0;
};

double activation::Tanh::func(double x) {
    return std::tanh(x);
};
double activation::Tanh::derivative(double x) {
    return 1 - tanh(x) * tanh(x);
};