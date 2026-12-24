// Source exposure: mixed (the pinned image listing; community declarations; the F3 sibling and CrashLogger PDB names through Actor_6cf240.h).
// Code origin: adapted from the matched twin 0x6d92b0 (skyrim_shared/actors/Actor.cpp); the class view is built on the merged Actor_6cf240.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6cc6c0 Actor_6cc6c0::Function6cc6c0
// CI hash: 0x6cc6c0 ?Function6cc6c0@Actor_6cc6c0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x6d92b0 (Actor::GetVoiceRecoveryTime in skyrim_shared/actors/Actor.cpp).
#include "Actor_6cc6c0.h"

// Returns a time that the actor's process keeps, or zero when the actor has no process.
// guess: the time left of the bleedout, which the merged 0x6cf240 reads and counts down in the same way.
float Actor_6cc6c0::Function6cc6c0() const
{
    return currentProcess ? currentProcess->Function727e10() : 0.0f;
}
