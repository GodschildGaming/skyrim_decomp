// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode_bb59b0.h, community declarations and CrashLogger PDB names and layouts).
// Code origin: adapted from the merged twin bshavok/BSComputeAddBoneAnimModifier_bb5a50.cpp; the values are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: BSLimbIKModifier::BSLimbIKModifier, from the merged reconstruction/bshavok/BSComputeAddBoneAnimModifier_bb5a50.cpp (CC0-1.0).
// 0xbb87f0 BSLimbIKModifier::BSLimbIKModifier
// CI hash: 0xbb87f0 ??0BSLimbIKModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
#include "BSLimbIKModifier_bb87f0.h"

// Rebuilds the node base in place and clears unk70, which is not saved.
BSLimbIKModifier::BSLimbIKModifier(hkFinishLoadedObjectFlag a_flag) :
    hkbModifier(a_flag),
    unk70(0)
{
}
