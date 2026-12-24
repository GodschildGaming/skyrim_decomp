// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c1400 bhkBlendController::CreateClone
// CI hash: 0x10c1400 ?CreateClone@bhkBlendController@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none in this file.
// context, clone: GUESS(low)
#include "bhkBlendController_10c1400.h"

// Makes a new controller under the blend controller memory context and copies this one into it.
NiObject* bhkBlendController::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext      context(kBlendControllerMemoryContext);
    bhkBlendController* clone = new bhkBlendController;
    CopyMembers(clone, a_cloning);
    return clone;
}
