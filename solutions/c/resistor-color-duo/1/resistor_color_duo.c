#include "resistor_color_duo.h"

uint16_t color_code(resistor_band_t colors[]) {
  uint16_t base = 10;
  base = colors[0] * 10;
  base += colors[1];
  return base;
}
