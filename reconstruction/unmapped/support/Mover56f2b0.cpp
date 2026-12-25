// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x56ee80 (reconstruction/unmapped/support/Owner56ee80_56ee80.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x56f2b0 Mover56f2b0::Test56f2b0
// CI hash: 0x56f2b0 ?Test56f2b0@Mover56f2b0@@QEBAXPEBUOther56f2b0@@@Z
// Adapted bodies: the compared body, from its twin 0x56ee80 (reconstruction/unmapped/support/Owner56ee80_56ee80.cpp)
#include "Mover56f2b0.h"

// Builds a shape from this object's floats and the difference of the two vectors, and passes it on with the other's shape.
void Mover56f2b0::Test56f2b0(const Other56f2b0* a_other) const
{
    const float differenceX = x - a_other->x;
    const float differenceY = y - a_other->y;
    const float differenceZ = z - a_other->z;
    Shape56f2b0 moving;
    moving.id = g_value56f2b0;
    moving.v04 = v08;
    moving.v08 = v0C;
    moving.v0C = v10;
    moving.differenceX = differenceX;
    moving.differenceY = differenceY;
    moving.differenceZ = differenceZ;
    moving.lengthSquared = differenceY * differenceY + differenceX * differenceX + differenceZ * differenceZ;
    moving.v20 = v14;
    Callee56c160(&moving, &a_other->shape);
}
