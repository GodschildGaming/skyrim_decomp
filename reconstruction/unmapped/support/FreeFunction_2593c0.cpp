// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2593c0 Function2593c0
// Adapted bodies: none
#include "FreeFunction_2593c0.h"

// Checks whether two floats differ by less than g_eps2593c0.
static inline bool NearEqual2593c0(float a_lhs, float a_rhs)
{
    if (a_lhs > a_rhs) {
        return !((a_lhs - a_rhs) >= g_eps2593c0);
    }
    return !((a_rhs - a_lhs) >= g_eps2593c0);
}

// Returns true when either component of a_lhs and a_rhs differs by at least g_eps2593c0.
bool Function2593c0(const Vec2593c0* a_lhs, const Vec2593c0* a_rhs)
{
    return !(NearEqual2593c0(a_lhs->x, a_rhs->x) && NearEqual2593c0(a_lhs->y, a_rhs->y));
}
