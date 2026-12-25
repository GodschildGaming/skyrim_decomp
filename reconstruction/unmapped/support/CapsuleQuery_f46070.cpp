// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CapsuleQuery_f46070::Distance.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf46070 CapsuleQuery_f46070::Distance
// CI hash: 0xf46070 ?Distance@CapsuleQuery_f46070@@QEAAMAEBUPoint_f46070@@0M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_o2.cpp:439
// Adapted bodies: CapsuleQuery_f46070::Distance.
#include "CapsuleQuery_f46070.h"

// Both shapes are advanced to the time first; less than zero means overlap.
float CapsuleQuery_f46070::Distance(const Point_f46070& a_velocity, const Point_f46070& a_sphereVelocity, float a_time)
{
    Segment_f46070 segment = capsule->segment;
    segment.start += a_velocity * a_time;
    Point_f46070 center(a_sphereVelocity);
    center.x *= a_time;
    center.y *= a_time;
    center.z *= a_time;
    center += sphere->center;
    return DistanceToSegment_f46b40(center, segment, parameter) * scale - 1.0f;
}
