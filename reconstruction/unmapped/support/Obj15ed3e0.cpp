// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x10147d0 (unmapped/wrappers/FreeFunction_10147d0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15ed3e0 Obj15ed3e0::Function15ed3e0
// CI hash: 0x15ed3e0 ?Function15ed3e0@Obj15ed3e0@@QEAAAEAV1@XZ
// Adapted bodies: the compared body, from its twin 0x10147d0 (unmapped/wrappers/FreeFunction_10147d0).
#include "Obj15ed3e0.h"

// Clears four fields and returns the object.
Obj15ed3e0& Obj15ed3e0::Function15ed3e0()
{
    unk00 = 0;
    unk08 = 0;
    unk10 = 0;
    unk18 = 0;
    return *this;
}
