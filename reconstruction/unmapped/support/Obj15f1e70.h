// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f1f20, Member0_15f1f20, Callee131400, unk78: GUESS(low); declared in Obj15f1f20.h
// Obj15f1e70, ClearCallbacks: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include "Obj15f1f20.h"

// guess: the owner is the merged Obj15f1f20, which clears the same member at 0x78; that class lacks this member function.
class Obj15f1e70 : public Obj15f1f20
{
public:
    void ClearCallbacks();  // compared: 0x15f1e70
};
