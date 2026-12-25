// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode_bb59b0.h, community declarations and CrashLogger PDB names and layouts).
// Code origin: adapted from the merged twin bshavok/BSComputeAddBoneAnimModifier_bb5a50.cpp; the values are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLimbIKModifier: EXE_RTTI; the class of the table that its constructor stores
// BSLimbIKModifier::BSLimbIKModifier: OBSERVED
// unk50, unk70: GUESS(low); named by offset
// A partial view: the merged BSLimbIKModifier_bb88d0.h has no loaded-object constructor.
#pragma once

#include "hkbNode_bb59b0.h"

class BSLimbIKModifier : public hkbModifier
{
public:
    // Used on an object that was loaded from a file. It clears unk70 and leaves the other loaded data as it is.
    BSLimbIKModifier(hkFinishLoadedObjectFlag a_flag);  // compared: 0xbb87f0

    std::uint8_t  unk50[0x20];  // 50
    std::uint64_t unk70;       // 70
};
static_assert(offsetof(BSLimbIKModifier, unk70) == 0x70, "BSLimbIKModifier::unk70 offset");
