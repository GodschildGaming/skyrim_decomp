// Source exposure: mixed (FNV sibling and F3 sibling, named by the origin check only and not opened; the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the merged bshavok/hkbNode.h (the two node constructors); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb0630 BSSynchronizedClipGenerator::BSSynchronizedClipGenerator
// CI hash: 0xbb0630 ??0BSSynchronizedClipGenerator@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkBool.h:14 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:4425 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the constructors of the two node classes, from bshavok/hkbNode.h. The origin check reports hkBool::hkBool as similar to the two sibling files named here; they were not opened while drafting and nothing was adapted from them.
#include "BSSynchronizedClipGenerator_bb0630.h"

// Rebuilds a loaded generator in place: the pointer at 0x70 is not saved and starts empty.
BSSynchronizedClipGenerator::BSSynchronizedClipGenerator(hkFinishLoadedObjectFlag a_flag) :
    hkbNode_bb0630(a_flag)
{
}
