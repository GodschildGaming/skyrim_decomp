// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c1ed0 Function15c1ed0
// CI hash: 0x15c1ed0 ?Function15c1ed0@@YA_NPEBULimits15c1ed0@@@Z
// Adapted bodies: none.
#include "FreeFunction_15c1ed0.h"

// Check whether the current value has reached the selected threshold.
bool Function15c1ed0(const Limits15c1ed0* limits)
{
    const int threshold = limits->useSecondary ? limits->secondary : limits->primary;
    return g_current15c1ed0 >= static_cast<std::uint64_t>(threshold);
}
