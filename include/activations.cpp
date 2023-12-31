#include <activations.h>
#include <cmath>
#include <stdio.h>

activation::activation(ACTIVATION TYPE) {
    type = TYPE;
}

double activation::func(double x) {
    switch (type) {
        case ACTIVATION::ReLU:
            return x > 0.0 ? x : 0.0;
        case ACTIVATION::Tanh:
            return tanh(x);
        default:
            break;
    }
};

double activation::derivative(double x) {
    switch (type) {
        case ACTIVATION::ReLU:
            return x > 0.0 ? 1 : 0.0;
        case ACTIVATION::Tanh:
            return 1 - tanh(x) * tanh(x);
        default:
            break;
    }
};