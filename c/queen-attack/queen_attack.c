#include "queen_attack.h"
#include <stdbool.h>
#include <stdlib.h>

static bool position_same_col(position_t* pos1,position_t* pos2){
  return pos1->column == pos2->column;
}

static bool position_same_row(position_t *pos1, position_t *pos2) {
  return pos1->row == pos2->row;
}

static bool position_same_diag(position_t *pos1, position_t *pos2) {
  return abs(pos1->column - pos2->column) == abs(pos1->row - pos2->row);
}

static bool valid_positions(position_t *pos1, position_t *pos2) {
  bool valid = true;
  if (pos1->column >= 8 || pos1->row >= 8)
    valid = false;
  if (pos2->column >= 8 || pos2->row >= 8)
    valid = false;
  if ((pos1->column == pos2->column) && (pos1->row == pos2->row))
    valid = false;
  return valid;
}

attack_status_t can_attack(position_t queen_1, position_t queen_2) {
  attack_status_t status = CAN_NOT_ATTACK;
  if (valid_positions(&queen_1, &queen_2)) {
    if (position_same_col(&queen_1, &queen_2) ||
        position_same_row(&queen_1, &queen_2)) {
      status = CAN_ATTACK;
    }
    if (position_same_diag(&queen_1, &queen_2)) {
      status = CAN_ATTACK;
    }
  } else {
    status = INVALID_POSITION;
  }
  return status;
}
