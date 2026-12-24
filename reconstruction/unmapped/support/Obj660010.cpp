// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x116f410 (unmapped/support/Obj116f410); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x660010 Obj660010::Function660010
// CI hash: 0x660010 ?Function660010@Obj660010@@QEAAAEAV1@XZ
// Adapted bodies: the compared body, from its twin 0x116f410 (unmapped/support/Obj116f410).
#include "Obj660010.h"

// Clears three fields and returns the object.
Obj660010& Obj660010::Function660010()
{
    unk00 = 0;
    unk08 = 0;
    unk10 = 0;
    return *this;
}
