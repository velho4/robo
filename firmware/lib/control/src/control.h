#pragma once

namespace control {

// Clamp value into [lo, hi]. Assumes lo <= hi.
float clamp(float value, float lo, float hi);

}  // namespace control
