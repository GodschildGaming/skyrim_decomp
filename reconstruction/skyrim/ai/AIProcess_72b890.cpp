// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the private Fallout 4 sibling through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x72b890 AIProcess_72b890::UpdateDeferredKill
// CI hash: 0x72b890 ?UpdateDeferredKill@AIProcess_72b890@@QEAAXPEAVActor_72b890@@M@Z
// Adapted bodies: none.
#include "AIProcess_72b890.h"

// Counts the deferred kill timer down and ends the deferred state when it runs out.
// Nothing happens while the actor flies or while the state is held on by its flag.
void AIProcess_72b890::UpdateDeferredKill(Actor_72b890* a_actor, float a_elapsed)
{
    if (middleHigh && middleHigh->deferredKillState > 0 && a_actor->flyState == 0 && !middleHigh->inDeferredKill) {
        middleHigh->deferredKillTimer -= a_elapsed;
        if (middleHigh->deferredKillTimer <= 0.0f) {
            middleHigh->deferredKillTimer = 0.0f;
            EndDeferredKill(a_actor);
        }
    }
}
