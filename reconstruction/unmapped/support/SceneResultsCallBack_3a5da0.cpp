// Source exposure: mixed (the executable's RTTI; the pinned image listing; community headers, 2013 map names and CrashLogger PDB names through the merged headers included).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a5da0 SceneResultsCallBack_3a5da0::Load
// CI hash: 0x3a5da0 ?Load@SceneResultsCallBack_3a5da0@@UEAA_NPEBVBSStorage@@@Z
// Adapted bodies: none
#include "SceneResultsCallBack_3a5da0.h"

// Loads the base, then a three-byte form index, and keeps the form ID the index stands for.
bool SceneResultsCallBack_3a5da0::Load(const BSStorage* a_storage)
{
    bool loaded = EventCallbackBase3a5da0::Load(a_storage);
    BGSNumericIDIndex index = { { 0, 0, 0 } };
    loaded = loaded && a_storage->Read(sizeof(index), &index) == 0;
    formID = index.GetNumericID();
    return loaded;
}
