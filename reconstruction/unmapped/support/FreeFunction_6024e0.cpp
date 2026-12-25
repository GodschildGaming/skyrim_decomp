// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6024e0 Function6024e0
// Adapted bodies: none
#include "FreeFunction_6024e0.h"

// Initializes both 3D vector fields of the destination pair from the shared zero vector global.
Vec3Pair_6024e0* Function6024e0(Vec3Pair_6024e0* a_dst)
{
    a_dst->first00 = g_zeroVec_6024e0;
    a_dst->second0C = g_zeroVec_6024e0;
    return a_dst;
}
