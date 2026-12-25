// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2595e0 Function2595e0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_2595e0.h"

// Returns true when a_b is non-null and within the given integer radius of a_a.
bool Function2595e0(const Vec2_2595e0* a_a, const Vec2_2595e0* a_b, std::int32_t a_radius)
{
    if (!a_b) {
        return false;
    }
    if (a_radius != 0) {
        const float dx = a_a->x - a_b->x;
        const float dy = a_a->y - a_b->y;
        const std::uint32_t radius_sq = static_cast<std::uint32_t>(a_radius * a_radius);
        if ((dy * dy + dx * dx) < static_cast<float>(radius_sq)) {
            return true;
        }
    } else if (a_a->x == a_b->x && a_a->y == a_b->y) {
        return true;
    }
    return false;
}
