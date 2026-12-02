#include "resistor_color_duo.h"
#include <stdlib.h>

uint16_t color_code(resistor_band_t *bands) {
  if (bands == NULL)
    return 0;

  uint16_t value = (bands[0]) * 10 + bands[1];
  return value;
}
