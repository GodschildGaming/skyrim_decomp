// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2137d0 Function2137d0
// Adapted bodies: none.
#include "FreeFunction_2137d0.h"

#include <cmath>

// Writes the absolute value of a_value into z14, y10, and x0c.
// NOTE: original dereferences a_out without a null check.
void Function2137d0(Vec3_2137d0* a_out, float a_value)
{
    const float abs_value = ::fabsf(a_value);
    a_out->z14 = abs_value;
    a_out->y10 = abs_value;
    a_out->x0c = abs_value;
}
