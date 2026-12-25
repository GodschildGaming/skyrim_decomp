// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Query_f45bb0::Distance.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf45bb0 Query_f45bb0::Distance
// CI hash: 0xf45bb0 ?Distance@Query_f45bb0@@QEBAMAEBUPoint_f45bb0@@0M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_o2.cpp:279
// Adapted bodies: Query_f45bb0::Distance.
#include "Query_f45bb0.h"

// Less than zero means overlap.
float Query_f45bb0::Distance(const Point_f45bb0& a_firstVelocity, const Point_f45bb0& a_secondVelocity, float a_time) const
{
    Segment_f45bb0 one = first->segment;
    Segment_f45bb0 two = second->segment;
    one.origin += a_firstVelocity * a_time;
    two.origin += a_secondVelocity * a_time;
    return SquareDistance_f46c30(one, two, parameter[0], parameter[1]) * scale - 1.0f;
}
