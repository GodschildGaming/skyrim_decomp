// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a02c0 Actor_6a02c0::Function6a02c0
// CI hash: 0x6a02c0 ?Function6a02c0@Actor_6a02c0@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp).
#include "Actor_6a02c0.h"

// Sets or clears the actor's protected flag.
void Actor_6a02c0::Function6a02c0(bool a_set)
{
    if (a_set) {
        boolFlags |= kProtected;
    } else {
        boolFlags &= ~kProtected;
    }
}
