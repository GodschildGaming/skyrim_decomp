// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x420b30 Function420b30
// Adapted bodies: none.
#include "FreeFunction_420b30.h"

// Scales a_value by gScale_420b30 and clamps negative values to 0.0f.
float Function420b30(float a_value)
{
    const float scaled = gScale_420b30 * a_value;
    return (scaled > 0.0f) ? scaled : 0.0f;
}
