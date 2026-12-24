// Source exposure: mixed (the pinned image listing; through the included merged headers, its RTTI, community declarations, CrashLogger PDB and address library names).
// Code origin: adapted from the merged twin skyrim_shared/actors/Actor.cpp (0x6d92b0) to the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d9290 Actor_6d9290::GetVoiceTimeElapsed
// CI hash: 0x6d9290 ?GetVoiceTimeElapsed@Actor_6d9290@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x6d92b0 (reconstruction/skyrim_shared/actors/Actor.cpp).
#include "Actor_6d9290.h"

// Returns the elapsed voice time of the actor's process, or zero when the actor has no process.
float Actor_6d9290::GetVoiceTimeElapsed() const
{
    return currentProcess ? currentProcess->GetVoiceTimeElapsed() : 0.0f;
}
