// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e6ff0 Function14e6ff0
// Adapted bodies: none.
#include "FreeFunction_14e6ff0.h"

// Stores a_value (or g_default14e6ff0 when a_value equals 0.0f) at g_values14e6ff0[a_index].
void Function14e6ff0(float a_value, std::int32_t a_index)
{
    float& slot = g_values14e6ff0[a_index];
    if (a_value == g_zero14e6ff0) {
        a_value = g_default14e6ff0;
    }
    slot = a_value;
}
