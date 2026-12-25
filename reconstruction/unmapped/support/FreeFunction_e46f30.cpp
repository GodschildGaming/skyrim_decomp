// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe46f30 Functione46f30
// Adapted bodies: none
#include "FreeFunction_e46f30.h"

// Rounds a_value away from zero by g_half_e46f30 and truncates back to a 32-bit integer.
std::int32_t Functione46f30(std::int32_t a_value)
{
    double d = static_cast<double>(a_value);
    if (d > 0.0)
    {
        d += g_half_e46f30;
    }
    else
    {
        d -= g_half_e46f30;
    }
    return static_cast<std::int32_t>(d);
}
