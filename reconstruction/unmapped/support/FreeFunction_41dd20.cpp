// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41dd20 Function41dd20
// Adapted bodies: none
#include "FreeFunction_41dd20.h"

// Scales count by the selected factor and g_scale41dd20, adds g_base41dd20, and truncates to int.
std::int32_t Function41dd20(std::int32_t count, bool useA)
{
    float factor = g_factorA41dd20;
    if (!useA)
    {
        factor = g_factorB41dd20;
    }
    return static_cast<std::int32_t>(static_cast<float>(count) * factor * g_scale41dd20 + static_cast<float>(g_base41dd20));
}
