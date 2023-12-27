#ifndef ACTIVATIONS_H
#define ACTIVATIONS_H

namespace activation {
    namespace ReLU {
        double func(double);
        double derivative(double);
    }

   namespace Tanh {
        double func(double);
        double derivative(double);
    }
};

#endif