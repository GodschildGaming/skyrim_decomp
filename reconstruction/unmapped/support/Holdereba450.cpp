// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeba450 Holdereba450::~Holdereba450
// CI hash: 0xeba450 ??1Holdereba450@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x152030 (reconstruction/unmapped/wrappers/BSInlineHost152030.cpp)
#include "Holdereba450.h"

// Gives the reference back.
Holdereba450::~Holdereba450()
{
    if (object) {
        object->DecRefCount();
    }
}
