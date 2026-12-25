// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Segments_11facd0::Cross.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11facd0 Segments_11facd0::Cross
// CI hash: 0x11facd0 ?Cross@Segments_11facd0@@SA_NAEBUPoint_11facd0@@000@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_6_o2.cpp:9
// Adapted bodies: Segments_11facd0::Cross.
#include "Segments_11facd0.h"

// Signed areas decide on which side of each segment the other one's ends lie.
bool Segments_11facd0::Cross(const Point_11facd0& a_p0, const Point_11facd0& a_p1, const Point_11facd0& a_q0, const Point_11facd0& a_q1)
{
    const float side1 = (a_p0.x - a_q1.x) * (a_p1.y - a_q1.y) - (a_p1.x - a_q1.x) * (a_p0.y - a_q1.y);
    const float side2 = (a_p0.x - a_q0.x) * (a_p1.y - a_q0.y) - (a_p1.x - a_q0.x) * (a_p0.y - a_q0.y);
    if (!(side2 * side1 > 0.0f)) {
        const float side3 = (a_q0.x - a_p0.x) * (a_q1.y - a_p0.y) - (a_q1.x - a_p0.x) * (a_q0.y - a_p0.y);
        if (!((side3 + side2 - side1) * side3 >= 0.0f)) {
            return true;
        }
    }
    return false;
}
