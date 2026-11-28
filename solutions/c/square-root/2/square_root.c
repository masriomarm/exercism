#include "square_root.h"

#include "math.h"

int square_root(int num){
    int rn0 = pow(10, log10(num));
    float rnp = rn0, rnn = rn0;
    float delta = 0.005;
    do{
        rnp = rnn;
        rnn = (1/2.0) * (rnp + (num/rnp));
    }while((fabsf(rnn - rnp) > delta));

        return (int)rnn;
}