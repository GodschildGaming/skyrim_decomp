// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 symbol-file names and layout; through hkbNode.h and hkHeapArray_b96a60.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb04910 hkbPoseMatchingGeneratorView::Deactivate
// CI hash: 0xb04910 ?Deactivate@hkbPoseMatchingGeneratorView@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none.
#include "hkbPoseMatchingGeneratorView_b04910.h"

// Deactivates the blender part and deletes the pose matching utility.
void hkbPoseMatchingGeneratorView::Deactivate(const hkbContext& a_context)
{
    hkbBlenderGeneratorView::Deactivate(a_context);
    delete poseMatchingUtility;
    poseMatchingUtility = nullptr;
}
