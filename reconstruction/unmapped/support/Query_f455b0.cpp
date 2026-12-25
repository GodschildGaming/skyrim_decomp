// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Query_f455b0::Distance.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf455b0 Query_f455b0::Distance
// CI hash: 0xf455b0 ?Distance@Query_f455b0@@QEBAMAEBUPoint_f455b0@@0M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_d_o2.cpp:147
// Adapted bodies: Query_f455b0::Distance.
#include "Query_f455b0.h"

// Less than zero means overlap.
float Query_f455b0::Distance(const Point_f455b0& a_firstVelocity, const Point_f455b0& a_secondVelocity, float a_time) const
{
    Box_f455b0 box = first->box;
    box.center += a_time * a_firstVelocity;
    Segment_f455b0 segment = second->segment;
    segment.origin += a_time * a_secondVelocity;
    float along;
    return SquareDistance_f44490(segment, box, along, parameter[0], parameter[1], parameter[2]) * scale - 1.0f;
}
