// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x223250 Function223250
// Adapted bodies: none
#include "FreeFunction_223250.h"

// Returns the signed difference between a_lhs and a_rhs in low units using g_unitsPerHigh223250.
std::int32_t Function223250(const Time223250* a_lhs, const Time223250* a_rhs)
{
    const std::int32_t highDiff = static_cast<std::int32_t>(a_lhs->high02) - static_cast<std::int32_t>(a_rhs->high02);
    return highDiff * static_cast<std::int32_t>(g_unitsPerHigh223250) - static_cast<std::int32_t>(a_rhs->low00) + static_cast<std::int32_t>(a_lhs->low00);
}
