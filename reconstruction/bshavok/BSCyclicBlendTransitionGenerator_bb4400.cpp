// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbb4400 BSCyclicBlendTransitionGenerator::UpdateSync
// Adapted bodies: none
#include "BSCyclicBlendTransitionGenerator_bb4400.h"

// Hands the update to the transition effect during a transition. Otherwise reports the sync info of the child generator
// with one flag cleared, or the default info without a child.
void BSCyclicBlendTransitionGenerator::UpdateSync(const hkbContext& a_context, hkbGeneratorSyncInfo& a_out)
{
    if (blendState == kBlendStateTransition && transitionEffect) {
        // NOTE: original does not pass a_out on in this case, so the sync info is not written here.
        transitionEffect->Functionb1bab0(a_context, this);
        return;
    }
    if (child) {
        CopyNodeSync(child, a_context, a_out);
        return;
    }
    Functionadc030(this, &a_context, &a_out);
}
