// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1608e10 Obj1608e10::ClearCallbacks
// CI hash: 0x1608e10 ?ClearCallbacks@Obj1608e10@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Obj1608e10.h"

// Empties the vector of callbacks at 0x78.
void Obj1608e10::ClearCallbacks()
{
    Callee131400(&unk78);
}
