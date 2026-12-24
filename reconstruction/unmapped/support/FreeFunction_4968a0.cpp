// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4968a0 Function4968a0
// Adapted bodies: none.
#include "FreeFunction_4968a0.h"

// Test the whole percentage against the threshold, defaulting to 100 for a nonpositive total.
bool Function4968a0(float value, float total)
{
    const int percent = total > 0.0f ? static_cast<int>(value / total * 100.0f) : 100;
    return percent > g_threshold_4968a0;
}
