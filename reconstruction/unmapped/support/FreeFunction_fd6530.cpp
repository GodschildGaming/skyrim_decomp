// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1286ae0 (unmapped/support/Obj1286ae0); fields, callees and constants from this function's own listing.
// 0xfd6530 Functionfd6530
// CI hash: 0xfd6530 ?Functionfd6530@@YA_NXZ
// Adapted bodies: the compared body, from its twin 0x1286ae0 (unmapped/support/Obj1286ae0)
#include "FreeFunction_fd6530.h"

// Tells whether a field of the shared object is not zero.
bool Functionfd6530()
{
    return static_cast<const SharedObjectfd6530*>(g_TinyLeafGlobal31a4fb0)->unk120 != 0;
}
