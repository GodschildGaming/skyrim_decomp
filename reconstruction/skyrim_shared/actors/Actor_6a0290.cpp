// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a0290 Actor_6a0290::Function6a0290
// CI hash: 0x6a0290 ?Function6a0290@Actor_6a0290@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp).
#include "Actor_6a0290.h"

// Sets or clears the actor's essential flag.
void Actor_6a0290::Function6a0290(bool a_set)
{
    if (a_set) {
        boolFlags |= kEssential;
    } else {
        boolFlags &= ~kEssential;
    }
}
