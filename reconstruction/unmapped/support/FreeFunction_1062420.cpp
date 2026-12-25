// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1062420 Function1062420
// Adapted bodies: none.
#include "FreeFunction_1062420.h"

// Clears the owner pointer and initializes all three vector fields of a_dst from the shared zero vector.
TransformData_1062420* Function1062420(TransformData_1062420* a_dst)
{
    a_dst->owner00 = nullptr;
    a_dst->vec08 = g_zeroVec_1062420;
    a_dst->vec14 = g_zeroVec_1062420;
    a_dst->vec20 = g_zeroVec_1062420;
    return a_dst;
}
