// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x422040 Function422040
// Adapted bodies: none.
#include "FreeFunction_422040.h"

// Round the scaled value down after applying both offsets.
float Function422040(float value, float scale)
{
    const float adjusted = value * scale + offset_422040 + bias_422040;
    const float whole = static_cast<float>(static_cast<int>(adjusted));
    return adjusted - whole >= 0.0f ? whole : whole - 1.0f;
}
