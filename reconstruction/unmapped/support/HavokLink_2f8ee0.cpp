// Source exposure: mixed (community headers and sibling source through the shared header gamebryo/nimain/NiPointer.h; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the merged 0x18f850 (reconstruction/unmapped/support/ExtraResourcesPreload_18f850.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f8ee0 HavokLink::~HavokLink
// CI hash: 0x2f8ee0 ??_GHavokLink@@UEAAPEAXI@Z
// Adapted bodies: the compared body, from the merged 0x18f850 (reconstruction/unmapped/support/ExtraResourcesPreload_18f850.cpp)
#include "HavokLink_2f8ee0.h"

// guess: takes the linked object out of its physics world before letting go of it.
HavokLink::~HavokLink()
{
    if (object) {
        object->Function1047f70(nullptr, 0);
        object = nullptr;
    }
}
