// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the twin uses CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x6ff4e0 (skyrim/ai/ActorProcess_6f5120); fields, callees and constants from this function's own listing.
// 0x701590 ActorProcess_701590::Function701590
// CI hash: 0x701590 ?Function701590@ActorProcess_701590@@QEAAXAEBI@Z
// Adapted bodies: the compared body, from its twin 0x6ff4e0 (skyrim/ai/ActorProcess_6f5120)
#include "ActorProcess_701590.h"

// Stores the value in the high process data, if there is any.
void ActorProcess_701590::Function701590(const std::uint32_t& a_value)
{
    if (High_10) {
        High_10->unk36C = a_value;
    }
}
