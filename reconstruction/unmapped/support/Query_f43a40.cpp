// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Query_f43a40::Distance.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf43a40 Query_f43a40::Distance
// CI hash: 0xf43a40 ?Distance@Query_f43a40@@QEBAMAEBUPoint_f43a40@@0M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_c_o2.cpp:7
// Adapted bodies: Query_f43a40::Distance.
#include "Query_f43a40.h"

// Less than zero means overlap.
float Query_f43a40::Distance(const Point_f43a40& a_firstVelocity, const Point_f43a40& a_secondVelocity, float a_time) const
{
    Box_f43a40 box = first->box;
    box.center += a_time * a_firstVelocity;
    Point_f43a40 moved = a_secondVelocity;
    moved *= a_time;
    moved += second->center;
    return SquareDistance_f44340(moved, box, parameter[0], parameter[1], parameter[2]) * scale - 1.0f;
}
