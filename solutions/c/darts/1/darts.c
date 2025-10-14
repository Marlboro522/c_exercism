#include "darts.h"
#include <math.h>

uint8_t score(coordinate_t p) {
  float distance = sqrtf(p.x * p.x + p.y * p.y);

  if (distance <= 1.0F)
    return 10;
  if (distance <= 5.0F)
    return 5;
  if (distance <= 10.0F)
    return 1;
  return 0;
}
