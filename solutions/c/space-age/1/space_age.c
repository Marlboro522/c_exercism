#include "space_age.h"
#define R_SECONDS 31557600
float age(planet_t planet, int64_t seconds) {
  switch (planet) {
  case MERCURY:
    return seconds / (0.2408467 * R_SECONDS);
  case VENUS:
    return seconds / (0.61519726 * R_SECONDS);
  case EARTH:
    return seconds / (1.0 * R_SECONDS);
  case MARS:
    return seconds / (1.8808158 * R_SECONDS);
  case JUPITER:
    return seconds / (11.862615 * R_SECONDS);
  case SATURN:
    return seconds / (29.447498 * R_SECONDS);
  case URANUS:
    return seconds / (84.016846 * R_SECONDS);
  case NEPTUNE:
    return seconds / (0164.79132 * R_SECONDS);

  default:
    return -1;
  }
}
