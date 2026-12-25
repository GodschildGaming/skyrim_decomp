// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PointBlend_f060e0::Blend.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf060e0 PointBlend_f060e0::Blend
// CI hash: 0xf060e0 ?Blend@PointBlend_f060e0@@SAXPEAUPoint_f060e0@@MPEBU2@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_5_o2.cpp:508
// Adapted bodies: PointBlend_f060e0::Blend.
#include "PointBlend_f060e0.h"

// The weight stays with the present points, the rest with the other ones.
void PointBlend_f060e0::Blend(Point_f060e0* a_points, float a_weight, const Point_f060e0* a_target, std::uint32_t a_count)
{
    const float other = 1.0f - a_weight;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_points[i] = a_target[i] * other + a_points[i] * a_weight;
    }
}
