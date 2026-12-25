// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2cd710 Function2cd710
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
#include "FreeFunction_2cd710.h"

#include <cmath>

// Returns the Euclidean distance between (a_x0, a_y0) and (a_x1, a_y1).
float Function2cd710(float a_x0, float a_y0, float a_x1, float a_y1)
{
    const float dx = a_x0 - a_x1;
    const float dy = a_y0 - a_y1;
    return std::sqrt(dy * dy + dx * dx);
}
