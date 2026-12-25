// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/BSLookAtModifier_bba060.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xadff40 hkbPoseMatchingGenerator_adff40::hkbPoseMatchingGenerator_adff40
// CI hash: 0xadff40 ??0hkbPoseMatchingGenerator_adff40@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: the constructor, after BSLookAtModifier::BSLookAtModifier (reconstruction/bshavok/BSLookAtModifier_bba060.cpp).
#include "hkbPoseMatchingGenerator_adff40.h"

// Sets up the base class of an object that was loaded from a file; nothing of its own is reset.
hkbPoseMatchingGenerator_adff40::hkbPoseMatchingGenerator_adff40(hkFinishLoadedObjectFlag a_flag) :
    hkbBlenderGenerator_adff40(a_flag)
{
}
