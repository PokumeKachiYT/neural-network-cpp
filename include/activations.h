#ifndef ACTIVATIONS_H
#define ACTIVATIONS_Hs

namespace activation {
    struct Base {
        static double func(double x);
        static double derivative(double x);
    ;;
   
    static activation::Base ReLU;
    static activation::Base Tanh;
};

#endif