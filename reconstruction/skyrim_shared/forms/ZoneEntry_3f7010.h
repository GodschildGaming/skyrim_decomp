// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the sibling source momusdigital/f3_decomp).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x3f76c0. That unit is shaped like the sibling source cited below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x3f76c0 (reconstruction/unmapped/support/Obj3f76c0.cpp), which treats it as adapted from the singly linked list removal in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:3255
// ZoneEntry: EXE_RTTI
// Obj3f7720, SubNode, subHead, next: GUESS(low); declared in the included header
// Function3f7010: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted body
// ZoneEntry_3f7010, Function3f7010, a_target: GUESS(low); the owner is inferred from the list at 0x28, which the ZoneEntry constructor clears; no caller was found
#pragma once

#include "../../unmapped/support/Obj3f7720.h"

// View of ZoneEntry: the merged declaration, nested in Obj3f7720, has the list but lacks this function.
class ZoneEntry_3f7010 : public Obj3f7720::ZoneEntry
{
public:
    void Function3f7010(Obj3f7720::SubNode* a_target);  // compared: 0x3f7010
};
