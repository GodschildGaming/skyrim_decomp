// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1608ec0, Member0_1608ec0, Callee131400, unk78: GUESS(low); declared in Obj1608ec0.h
// Obj1608e10, ClearCallbacks: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include "Obj1608ec0.h"

// guess: the owner is the merged Obj1608ec0, which clears the same member at 0x78; that class lacks this member function.
class Obj1608e10 : public Obj1608ec0
{
public:
    void ClearCallbacks();  // compared: 0x1608e10
};
