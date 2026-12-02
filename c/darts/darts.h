#ifndef DARTS_H
#define DARTS_H

#define RADIUS_OUTER 10
#define RADIUS_MID   5
#define RADIUS_INNER 1

typedef struct {
  double x;
  double y;
} coordinate_t;

#define DEBUG 0

/**
 * calcuate player score
 *
 *
 * - If the dart lands outside the target, player earns no points (0 points).
 * - If the dart lands in the outer circle of the target, player earns 1 point.
 * - If the dart lands in the middle circle of the target, player earns 5 points.
 * - If the dart lands in the inner circle of the target, player earns 10 points.
 *
 * The outer circle has a radius of 10 units (this is equivalent to the total radius for the entire target).
 * the middle circle a radius of 5 units.
 * and the inner circle a radius of 1.

 * @param Position, coordinate_t, a point in the target defined by its cartesian coordinates `x` and `y`
 * @return Int, players score according to the landed dart position.
 *
 * @example
 * // Description of my example.
 * Write me later
 */
int score(coordinate_t position);

#endif
