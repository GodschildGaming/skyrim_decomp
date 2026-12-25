// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; a declaration adapted from a Fallout: New Vegas decompilation through hkBool.h).
// Code origin: adapted from the merged twin bshavok/BSLookAtModifier_bba060.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb1db0 BSRagdollContactListenerModifier_bb1db0::BSRagdollContactListenerModifier_bb1db0
// CI hash: 0xbb1db0 ??0BSRagdollContactListenerModifier_bb1db0@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: the constructor, after BSLookAtModifier::BSLookAtModifier (reconstruction/bshavok/BSLookAtModifier_bba060.cpp).
#include "BSRagdollContactListenerModifier_bb1db0.h"

// Clears the flag and the array after the base classes are set up, and sets one bit of the user data.
BSRagdollContactListenerModifier_bb1db0::BSRagdollContactListenerModifier_bb1db0(hkFinishLoadedObjectFlag a_flag) :
    hkbModifier(a_flag),
    unk70(false)
{
    userData |= kUserDataBit;
}
