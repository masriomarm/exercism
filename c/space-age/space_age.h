#ifndef SPACE_AGE_H
#define SPACE_AGE_H

#include <stdint.h>

typedef enum planet {
  MERCURY = 0,
  VENUS = 1,
  EARTH = 2,
  MARS = 3,
  JUPITER = 4,
  SATURN = 5,
  URANUS = 6,
  NEPTUNE = 7,
  MAX_PLANET = 8,
} planet_t;

#define ERROR_PLANET -1

float age(planet_t planet, int64_t seconds);

#endif
