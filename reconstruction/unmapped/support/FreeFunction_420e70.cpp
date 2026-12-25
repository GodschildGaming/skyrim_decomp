// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x420e70 Function420e70
// Adapted bodies: none
#include "FreeFunction_420e70.h"

// Returns (a_a - a_b) scaled by g_scale420e70 and truncated to std::int32_t.
std::int32_t Function420e70(float a_a, float a_b)
{
    return static_cast<std::int32_t>((a_a - a_b) * g_scale420e70);
}
