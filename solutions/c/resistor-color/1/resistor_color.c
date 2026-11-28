#include "resistor_color.h"
resistor_band_t val[] = { BLACK, BROWN, RED,    ORANGE, YELLOW,

        

          

                                        GREEN, BLUE,  VIOLET, GREY,   WHITE };
int color_code(resistor_band_t band){
    return band;
}

resistor* colors(void){
    return &val;
}