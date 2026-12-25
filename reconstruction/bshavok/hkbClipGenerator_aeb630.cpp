// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkbNode.h and hkHeapArray_b96a60.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; the base constructor comes from the included hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaeb630 hkbClipGenerator_aeb630::hkbClipGenerator_aeb630
// CI hash: 0xaeb630 ??0hkbClipGenerator_aeb630@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkbClipGenerator_aeb630.h"

// Keeps the saved settings of a generator loaded from a packfile and resets what is not saved: the
// arrays, the animation control, the original triggers, the binding and the user data.
hkbClipGenerator_aeb630::hkbClipGenerator_aeb630(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag),
    animationName(a_flag),
    animationControl(nullptr),
    originalTriggers(nullptr),
    binding(nullptr)
{
    userData = 0;
}
