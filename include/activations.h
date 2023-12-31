#ifndef ACTIVATIONS_H
#define ACTIVATIONS_H
        
enum ACTIVATION {
    ReLU,
    Tanh,
};

class activation {
    public:
        double func(double x);
        double derivative(double x);
        activation(ACTIVATION type);
        ACTIVATION type;
        /*

            0: ReLU
            1: Tanh
        
        */
};

#endif