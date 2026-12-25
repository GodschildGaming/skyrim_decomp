// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MovingSpheres_f3c2e0::Test.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf3c2e0 MovingSpheres_f3c2e0::Test
// CI hash: 0xf3c2e0 ?Test@MovingSpheres_f3c2e0@@SA_NMAEBUBall_f3c2e0@@AEBUVector_f3c2e0@@01@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_o2.cpp:691
// Adapted bodies: MovingSpheres_f3c2e0::Test.
#include "MovingSpheres_f3c2e0.h"

// The closest approach is checked against the sum of the radii.
bool MovingSpheres_f3c2e0::Test(float a_time, const Ball_f3c2e0& a_first, const Vector_f3c2e0& a_firstVelocity, const Ball_f3c2e0& a_second, const Vector_f3c2e0& a_secondVelocity)
{
    const Vector_f3c2e0 velocity = a_secondVelocity - a_firstVelocity;
    const float speedSquared = velocity.Dot(velocity);
    const Vector_f3c2e0 separation = a_second.center - a_first.center;
    const float distanceSquared = separation.Dot(separation);
    const float radiusSum = a_first.radius + a_second.radius;
    const float radiusSquared = radiusSum * radiusSum;
    if (speedSquared > 0.0f) {
        const float projection = separation.Dot(velocity);
        if (!(projection > 0.0f)) {
            const float scaledTime = speedSquared * a_time;
            if (!(-scaledTime > projection)) {
                return distanceSquared * speedSquared - projection * projection <= radiusSquared * speedSquared;
            }
            return (projection * 2.0f + scaledTime) * a_time + distanceSquared <= radiusSquared;
        }
    }
    return radiusSquared >= distanceSquared;
}
