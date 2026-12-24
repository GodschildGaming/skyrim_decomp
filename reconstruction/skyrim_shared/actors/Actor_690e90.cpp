// Source exposure: mixed (the pinned image listing; declarations of merged units; community headers).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x690e90 Actor_690e90::GetSequencer
// CI hash: 0x690e90 ?GetSequencer@Actor_690e90@@UEBAPEAVBGSAnimationSequencer@@XZ
#include "Actor_690e90.h"

// Returns the animation sequencer of the high process data, or null without a process.
BGSAnimationSequencer* Actor_690e90::GetSequencer() const
{
    if (currentProcess) {
        return Function702700(currentProcess);
    }
    return nullptr;
}
