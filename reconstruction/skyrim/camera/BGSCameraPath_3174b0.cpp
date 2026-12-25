// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: from the pinned image listing; RemoveChildAtIndex, GetChild and NiFormArray::RemoveAt follow the merged idle form unit skyrim_shared/forms/TESIdleForm_3b7e00; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3174b0 BGSCameraPath::RemoveChildAtIndex
// CI hash: 0x3174b0 ?RemoveChildAtIndex@BGSCameraPath@@QEAAXI@Z
// Adapted bodies: BGSCameraPath::RemoveChildAtIndex, BGSCameraPath::GetChild and NiFormArray::RemoveAt, from skyrim_shared/forms/TESIdleForm_3b7e00.h and .cpp
#include "BGSCameraPath_3174b0.h"

// Links the child after the given one to the child before it, removes the child and compacts the list.
void BGSCameraPath::RemoveChildAtIndex(std::uint32_t a_index)
{
    if (childPaths) {
        BGSCameraPath* nextChild = GetChild(a_index + 1);
        BGSCameraPath* prevChild = GetChild(a_index - 1);
        if (nextChild) {
            nextChild->prevPath = prevChild;
        }
        childPaths->RemoveAt(a_index);
        childPaths->Compact();
    }
}
