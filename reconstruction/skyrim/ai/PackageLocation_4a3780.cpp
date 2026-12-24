// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp); owner, offsets and tag value from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a3780 PackageLocation_4a3780::Function4a3780
// CI hash: 0x4a3780 ?Function4a3780@PackageLocation_4a3780@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp).
#include "PackageLocation_4a3780.h"

// Stores the value if the location is one near a linked reference.
void PackageLocation_4a3780::Function4a3780(void* a_value)
{
    if (tag == kNearLinkedReference) {
        storedValue = a_value;
    }
}
