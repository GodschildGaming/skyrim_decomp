// Source exposure: mixed (the pinned image listing; community headers and permitted sibling code through the included header).
// Code origin: adapted from its matched twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp); owner, offsets and tag value from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x395110 BGSNote_395110::Function395110
// CI hash: 0x395110 ?Function395110@BGSNote_395110@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp).
#include "BGSNote_395110.h"

// Stores a_value in the first slot of the note data if the note has type 0.
void BGSNote_395110::Function395110(void* a_value)
{
    if (type == kType0) {
        topic = a_value;
    }
}
