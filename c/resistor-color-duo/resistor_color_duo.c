#include "resistor_color_duo.h"
#include <string.h>

uint16_t color_code(resistor_band_t* bands){
  uint16_t value = 0;
  uint8_t bandsVal[2] = {bands[0] * 10, bands[1]};

  memcpy(&value, &bandsVal, sizeof(value));
  return value;
  
}
