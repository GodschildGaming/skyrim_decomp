// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x103b640 Function103b640
// Adapted bodies: none.
#include "FreeFunction_103b640.h"

// Scales a_value by 31/32 (preserving sign via magnitude) when a_full_scale is true, or (a_value * 31) >> 6 otherwise.
std::int32_t Function103b640(std::int32_t a_value, bool a_full_scale)
{
    if (a_full_scale) {
        if (a_value < 0) {
            return -((-a_value * 31) >> 5);
        }
        return (a_value * 31) >> 5;
    }
    return (a_value * 31) >> 6;
}
