// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ec2f0 Function11ec2f0
// Adapted bodies: none
#include "FreeFunction_11ec2f0.h"

// Copies two 3-float vectors into the first and second halves of *a_out.
void Function11ec2f0(Pair_11ec2f0* a_out, const Vec3_11ec2f0* a_first, const Vec3_11ec2f0* a_second)
{
    a_out->first.x = a_first->x;
    a_out->first.y = a_first->y;
    a_out->first.z = a_first->z;
    a_out->second.x = a_second->x;
    a_out->second.y = a_second->y;
    a_out->second.z = a_second->z;
}
