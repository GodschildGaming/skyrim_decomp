// Source exposure: mixed (the pinned image listing; community headers and permitted sibling code through the included header).
// Code origin: adapted from its matched twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp); owner, offsets and tag value from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x395210 BGSNote_395210::Function395210
// CI hash: 0x395210 ?Function395210@BGSNote_395210@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp).
#include "BGSNote_395210.h"

// Stores the actor base if the note has type 3.
void BGSNote_395210::Function395210(void* a_actorBase)
{
    if (type == kType3) {
        actorBase = a_actorBase;
    }
}
