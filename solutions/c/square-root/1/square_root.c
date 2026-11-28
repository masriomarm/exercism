#include "square_root.h"

#include "math.h"

int square_root(int num){
    int rn0 = pow(10, log10(num));
    float rnp = rn0, rnn = rn0;
    do{
        rnp = rnn;
        rnn = (1/2.0) * (rnp + (num/rnp));
    }while(rnn * rnn != num);

        return (int)rnn;
}