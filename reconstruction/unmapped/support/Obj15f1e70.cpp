// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f1e70 Obj15f1e70::ClearCallbacks
// CI hash: 0x15f1e70 ?ClearCallbacks@Obj15f1e70@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Obj15f1e70.h"

// Empties the vector of callbacks at 0x78.
void Obj15f1e70::ClearCallbacks()
{
    Callee131400(&unk78);
}
