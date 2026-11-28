#include "collatz_conjecture.h"
#include "stdbool.h"

static bool is_odd(int number) {
  bool odd = true;
  if ((number % 2) == 0) {
    odd = false;
  }
  return odd;
}

static int number_new(int number){
  if (is_odd(number)) {
    number = (number * 3) + 1;
  } else {
    number /= 2;
  }
  return number;
}

// recursivel update `steps`
// If it's even, divide it by 2.
// If it's odd, multiply it by 3 and add 1.
static void collatz(int number, int *steps) {
  if (number > 1) {
    number = number_new(number);
    *steps += 1;
    collatz(number, steps);
  }
}

/**
 * collatz_conjecture
 *
 * return number of steps to reach to `1`
 *
 * @param start, int, number of interest.
 * @return int, number of steps
 *
 * @example
The rules were deceptively simple. Pick any positive integer.

    If it's even, divide it by 2.
    If it's odd, multiply it by 3 and add 1.
*/

int steps(int start) {
  if (start <= 0)
    return ERROR_VALUE;

  int steps = 0;
  collatz(start, &steps);
  return steps;
}

