// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode_bb59b0.h, community declarations and CrashLogger PDB names and layouts).
// Code origin: adapted from the merged twin bshavok/BSComputeAddBoneAnimModifier_bb5a50.cpp; the values are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDirectAtModifier: EXE_RTTI; the class of the table that its constructor stores
// BSDirectAtModifier::BSDirectAtModifier: OBSERVED
// unk50, unkA8: GUESS(low); named by offset
// A partial view: the merged BSDirectAtModifier_bb6740.h has no loaded-object constructor.
#pragma once

#include "hkbNode_bb59b0.h"

class BSDirectAtModifier : public hkbModifier
{
public:
    // Used on an object that was loaded from a file. It clears unkA8 and leaves the other loaded data as it is.
    BSDirectAtModifier(hkFinishLoadedObjectFlag a_flag);  // compared: 0xbb6680

    std::uint8_t  unk50[0x58];  // 50
    std::uint64_t unkA8;       // A8
};
static_assert(offsetof(BSDirectAtModifier, unkA8) == 0xA8, "BSDirectAtModifier::unkA8 offset");
