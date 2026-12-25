// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7899b0 RunOneActorUpdateSkyCellSkinJob
// CI hash: 0x7899b0 ?RunOneActorUpdateSkyCellSkinJob@@YAXV?$BSPointerHandle@VLoadedRef7899b0@@@@@Z
// Adapted bodies: none
#include "FreeFunction_7899b0.h"

// Updates the actor the handle names, if it still exists.
void RunOneActorUpdateSkyCellSkinJob(RefHandle7899b0 a_handle)
{
    const RefHandle7899b0  handle = a_handle;
    const RefPointer7899b0 actor(handle);
    if (actor) {
        actor->Function675e50();
    }
}
