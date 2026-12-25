// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the member shapes follow the matched 0xbb5360 (reconstruction/gamebryo/nianimation/BSOffsetAnimationGenerator_bb5360.h).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// Adapted bodies: none.
// 0xbb47e0 BSOffsetAnimationGenerator::BSOffsetAnimationGenerator
// CI hash: 0xbb47e0 ??0BSOffsetAnimationGenerator@@QEAA@UhkFinishLoadedObjectFlag@@@Z
#include "BSOffsetAnimationGenerator_bb47e0.h"

// Rebuilds the node base, empties the two arrays, resets the state and clears userData.
BSOffsetAnimationGenerator::BSOffsetAnimationGenerator(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag)
{
    userData = 0;
}
