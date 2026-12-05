#include "space_age.h"

static const float seocndsPerPlanet[MAX_PLANET] = {
    0.2408467, 0.61519726, 1.0,       1.8808158,
    11.862615, 29.447498,  84.016846, 164.79132,
};

float age(planet_t planet, int64_t seconds) {
  if (planet >= MAX_PLANET)
    return ERROR_PLANET;

  float age = 0;

  age = ((double)seconds) / seocndsPerPlanet[planet]; // in seconds
  age = age / (60*60*24*365.25); //in years
  return age;
}
