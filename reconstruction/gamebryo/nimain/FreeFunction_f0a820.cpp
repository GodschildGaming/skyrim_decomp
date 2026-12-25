// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_f2.cpp:99
// 0xf0a820 Exponentialf0a820
// CI hash: 0xf0a820 ?Exponentialf0a820@@YA?AUQuaternionf0a820@@AEBU1@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_f0a820.h"

// The length of the vector part is the angle. For a tiny sine the quotient of sine and angle is taken as one.
Quaternionf0a820 Exponentialf0a820(const Quaternionf0a820& a_quaternion)
{
    float angle = sqrtf(a_quaternion.x * a_quaternion.x + a_quaternion.y * a_quaternion.y + a_quaternion.z * a_quaternion.z);
    float sine, cosine;
    SineAndCosine(angle, sine, cosine);
    float factor;
    if (fabsf(sine) < 0.001f)
    {
        factor = 1.0f;
    }
    else
    {
        factor = sine / angle;
    }
    return Quaternionf0a820(cosine, factor * a_quaternion.x, factor * a_quaternion.y, factor * a_quaternion.z);
}
