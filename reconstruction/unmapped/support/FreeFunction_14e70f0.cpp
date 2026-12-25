// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e70f0 Function14e70f0
// Adapted bodies: none
#include "FreeFunction_14e70f0.h"

// Stores a_value into g_value14e70f0, preserving the -1.0f sentinel branch.
void Function14e70f0(float a_value)
{
    if (a_value == -1.0f) {
        g_value14e70f0 = -1.0f;
        return;
    }
    g_value14e70f0 = a_value;
}
