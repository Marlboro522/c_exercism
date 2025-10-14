#include "hamming.h"
int compute(const char *lhs, const char *rhs) {
  int h_d = 0;
  if (strlen(lhs) != strlen(rhs)) {
    return -1;
  }
  unsigned long i = 0;
  while (i < strlen(rhs)) {
    if (lhs[i] != rhs[i]) {
      h_d++;
    }
    i++;
  }
  return h_d;
}
