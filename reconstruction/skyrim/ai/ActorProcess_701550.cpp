// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x700080 (reconstruction/skyrim/ai/ActorProcess_700020.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x701550 ActorProcess_701550::Function701550
// CI hash: 0x701550 ?Function701550@ActorProcess_701550@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0x700080 (reconstruction/skyrim/ai/ActorProcess_700020.cpp).
#include "ActorProcess_701550.h"

// Returns the value from the high process data, or -1 without such data.
std::int32_t ActorProcess_701550::Function701550() const
{
    return high ? high->unk2B4 : -1;
}
