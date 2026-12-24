// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x128c380 (reconstruction/unmapped/support/FreeFunction_128c380.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60ee20 Function60ee20
// CI hash: 0x60ee20 ?Function60ee20@@YA_NXZ
// Adapted bodies: the compared body, from its twin 0x128c380 (reconstruction/unmapped/support/FreeFunction_128c380.cpp)
#include "FreeFunction_60ee20.h"

// Reports whether the shared lock state exists.
bool Function60ee20()
{
    return g_threadLockOwnerState != nullptr;
}
