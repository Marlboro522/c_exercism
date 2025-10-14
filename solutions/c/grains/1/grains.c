#include "grains.h"
#include <math.h>
#define BASE 2
uint64_t square(uint8_t index) {
  if (index > 64 || index ==0) {
    return 0;
  }
  return (uint64_t)1 << (index - 1);
}
uint64_t total(void) {
  uint64_t total = 0;
  for (int i = 0; i < 64; i++) {
    total += (uint64_t)1 << i;
  }
  return total;
}
