#include "grains.h"
#include "math.h"
uint64_t square(uint8_t index){
return ((index > 64  || index < 1)? 0:(1ul << (index -1)));
}

uint64_t total(void){
    return 0xFFFFFFFFFFFFFFFF;
}