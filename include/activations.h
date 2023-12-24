#ifndef ACTIVATIONS_H
#define ACTIVATIONS_Hs

namespace activation {
    class ReLU {
        public:
            static double func(double x);
            static double derivative(double x);
    };
    class Tanh {
        public:
            static double func(double x);
            static double derivative(double x);
    };
};

#endif