#include "darts.h"
#include <stdbool.h>
#include <math.h>

#if DEBUG
#include <stdio.h>
#endif /* if DEBUG */

static bool dart_laned(coordinate_t position, int radius)
{
  double radDart = sqrt((pow(position.x, 2)) + (pow(position.y, 2)));
  bool landed = ceil(radDart) <= (double)radius;

#if DEBUG
  printf("Landed at %d: %d\n", radius, landed);
#endif /* if DEBUG */

  return landed;
}

int score(coordinate_t position){
  int score = 0;
#if DEBUG
  printf("Position x: %f\nPosition y: %f\n", position.x, position.y);
#endif /* if DEBUG */

  if (dart_laned(position, RADIUS_INNER)) {
    score = 10;
  } else if (dart_laned(position, RADIUS_MID)) {
    score = 5;
  } else if (dart_laned(position, RADIUS_OUTER)) {
    score = 1;
  }

  return score;
}
