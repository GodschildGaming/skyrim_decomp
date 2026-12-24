// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x721350 (reconstruction/skyrim/ai/AIProcess_720400.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7232f0 AIProcess_7232f0::SetLastIdlePlayed
// CI hash: 0x7232f0 ?SetLastIdlePlayed@AIProcess_7232f0@@QEAAXPEAVTESIdleForm@@@Z
// Adapted bodies: the compared body, from its twin 0x721350 (reconstruction/skyrim/ai/AIProcess_720400.cpp).
#include "AIProcess_7232f0.h"

// Records the idle that was played last, if the process has middle-high data.
void AIProcess_7232f0::SetLastIdlePlayed(TESIdleForm* a_idle)
{
    if (middleHigh) {
        middleHigh->lastIdlePlayed = a_idle;
    }
}
