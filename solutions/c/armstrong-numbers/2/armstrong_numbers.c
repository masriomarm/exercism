#include "armstrong_numbers.h"

bool is_armstrong_number(int candidate){
    int num = candidate;
    int tot = 0;
    int digits = log10(candidate) + 1;

    /*
    while(num > 0){
        digits ++;
        num = num / 10;
    }
num = candidate; */
    while(num > 0){
        tot = tot + (pow((num % 10), digits));
        num = num/10;
    }
return ((tot == candidate) ? true : false) ;
}
