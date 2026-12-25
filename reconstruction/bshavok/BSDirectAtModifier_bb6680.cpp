// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode_bb59b0.h, community declarations and CrashLogger PDB names and layouts).
// Code origin: adapted from the merged twin bshavok/BSComputeAddBoneAnimModifier_bb5a50.cpp; the values are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: BSDirectAtModifier::BSDirectAtModifier, from the merged reconstruction/bshavok/BSComputeAddBoneAnimModifier_bb5a50.cpp (CC0-1.0).
// 0xbb6680 BSDirectAtModifier::BSDirectAtModifier
// CI hash: 0xbb6680 ??0BSDirectAtModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
#include "BSDirectAtModifier_bb6680.h"

// Rebuilds the node base in place and clears unkA8, which is not saved.
BSDirectAtModifier::BSDirectAtModifier(hkFinishLoadedObjectFlag a_flag) :
    hkbModifier(a_flag),
    unkA8(0)
{
}
