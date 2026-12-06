#include "space_age.h"

static const double secondsPerYearEarth = 60 * 60 * 24 * 365.25;
static const double secondsPerYearPlanet[MAX_PLANET] = {
    [MERCURY] = 0.2408467 * secondsPerYearEarth,
    [VENUS] = 0.61519726 * secondsPerYearEarth,
    [EARTH] = 1.0 * secondsPerYearEarth,
    [MARS] = 1.8808158 * secondsPerYearEarth,
    [JUPITER] = 11.862615 * secondsPerYearEarth,
    [SATURN] = 29.447498 * secondsPerYearEarth,
    [URANUS] = 84.016846 * secondsPerYearEarth,
    [NEPTUNE] = 164.79132 * secondsPerYearEarth,
};

float age(planet_t planet, int64_t seconds) {
  if (planet >= MAX_PLANET) // indexing using planet_t forces compile time
                            // unsigned values.
    return ERROR_PLANET;

  float age = 0;

  age = ((double)seconds) / secondsPerYearPlanet[planet]; // in seconds
  return age;
}
