// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x646020.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6753d0 Actor_6753d0::Function6753d0
// CI hash: 0x6753d0 ?Function6753d0@Actor_6753d0@@QEBAMXZ
// Adapted bodies: the compared body, from its twin 0x646020 (reconstruction/unmapped/leaves/Calendar_646020.cpp).
#include "Actor_6753d0.h"

// Returns the hour at which the actor was last processed, or -1 when it has no process.
float Actor_6753d0::Function6753d0() const
{
    return currentProcess ? currentProcess->lastCheckHour48 : -1.0f;
}
