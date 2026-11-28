#include "leap.h"

bool leap_year(int year) {
  bool isLeap = false;
  if ((year % 4) == 0) {
    isLeap = true;
    if ((year % 100) == 0) {
      if ((year % 400) != 0) {
        isLeap = false;
      }
    }
  }
  return isLeap;
}
