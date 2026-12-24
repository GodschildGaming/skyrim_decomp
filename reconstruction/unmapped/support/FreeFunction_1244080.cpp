// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1244080 Function1244080
// Adapted bodies: none.
#include "FreeFunction_1244080.h"

// Wrap the angle between two vectors in the requested direction.
float Function1244080(const Vectors_1244080* pair)
{
    const float u = pair->u;
    const float v = pair->v;
    float dot = pair->x * u + pair->y * v;
    float angle = Angle_1244080(pair->x * v - pair->y * u, dot);
    if (!pair->reverse) {
        if (!(angle >= 0))
            angle += FullTurn_1244080;
    } else if (!(angle >= 0)) {
        angle = -angle;
    } else {
        angle = FullTurn_1244080 - angle;
    }
    return angle;
}
