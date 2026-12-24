// Source exposure: mixed (the pinned image listing; image RTTI, CrashLogger PDB names and community headers through the included header).
// Code origin: adapted from its matched twin 0x6c9110 (reconstruction/unmapped/support/Obj6c9110.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6744a0 Actor_6744a0::Function6744a0
// CI hash: 0x6744a0 ?Function6744a0@Actor_6744a0@@QEBAXXZ
// Adapted bodies: the compared body, from its twin 0x6c9110 (reconstruction/unmapped/support/Obj6c9110.cpp).
#include "Actor_6744a0.h"

// Clears one unnamed flag of the values that the actor's process caches, if there are any.
void Actor_6744a0::Function6744a0() const
{
    if (currentProcess) {
        if (currentProcess->cachedValueData) {
            currentProcess->cachedValueData->dirtyFlags &= ~kUnknownFlag4000;
        }
    }
}
