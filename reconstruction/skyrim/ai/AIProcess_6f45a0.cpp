// Source exposure: mixed (community headers; the pinned image listing; symbol names through the included header).
// Code origin: adapted from the matched twin 0x6f21f0 (reconstruction/skyrim/ai/AIProcess_6f21f0.cpp); offsets and types from this function's own listing. The process layout and the null handle come from the merged AIProcess_6ff1b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f45a0 AIProcess_6f45a0::ClearLastTarget6f45a0
// CI hash: 0x6f45a0 ?ClearLastTarget6f45a0@AIProcess_6f45a0@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x6f21f0 (reconstruction/skyrim/ai/AIProcess_6f21f0.cpp).
#include "AIProcess_6f45a0.h"

// Sets the last target of the high process data, if there is any, to the null handle.
void AIProcess_6f45a0::ClearLastTarget6f45a0()
{
    if (high) {
        high->lastTarget = g_nullHandle;
    }
}
