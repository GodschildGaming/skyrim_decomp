// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the stand-ins and the body follow BGSCameraPath_3174b0.h and .cpp of the open PR #4040 at bffd1f56c0 (same contributor, MIT), which follow the merged skyrim_shared/forms/TESIdleForm_3b7e00; the search for the child is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x317590 BGSCameraPath::RemoveChild
// Adapted bodies: BGSCameraPath::RemoveChild, BGSCameraPath::RemoveChildAtIndex, BGSCameraPath::GetChild and NiFormArray::RemoveAt, from the merged skyrim_shared/forms/TESIdleForm_3b7e00.h and .cpp through the open PR #4040 at bffd1f56c0 (same contributor, MIT)
#include "BGSCameraPath_317590.h"

// Looks up the given path in the child list and removes it there; does nothing without a path or a list.
void BGSCameraPath::RemoveChild(BGSCameraPath* a_child)
{
    if (a_child && childPaths) {
        // NOTE: original does not test whether the search found the path
        RemoveChildAtIndex(childPaths->FindForm(a_child));
    }
}
