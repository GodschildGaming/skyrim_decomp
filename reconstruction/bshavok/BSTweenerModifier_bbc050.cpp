// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xbb3060 (reconstruction/bshavok/BSBoneSwitchGenerator_bb3060.cpp).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// Adapted bodies: none.
// 0xbbc050 BSTweenerModifier::BSTweenerModifier
// CI hash: 0xbbc050 ??0BSTweenerModifier@@QEAA@UhkFinishLoadedObjectFlag@@@Z
#include "BSTweenerModifier_bbc050.h"

// Rebuilds the node base of a loaded modifier; the class has nothing of its own to reset.
BSTweenerModifier::BSTweenerModifier(hkFinishLoadedObjectFlag a_flag) :
    hkbModifier(a_flag)
{
}
