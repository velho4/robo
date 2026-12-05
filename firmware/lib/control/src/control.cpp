#include "control.h"

namespace control {

float clamp(float value, float lo, float hi) {
    if (value < lo) return lo;
    if (value > hi) return hi;
    return value;
}

}  // namespace control
