// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f2500 AIProcess_6f2500::Function6f2500
// CI hash: 0x6f2500 ?Function6f2500@AIProcess_6f2500@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp).
#include "AIProcess_6f2500.h"

// Clears one value of the high process data, if there is any.
void AIProcess_6f2500::Function6f2500()
{
    if (high) {
        high->unk2CC = 0;
    }
}
