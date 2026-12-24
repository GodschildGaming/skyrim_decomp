// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x6f6400.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f6500 ActorProcess::Function6f6500
// CI hash: 0x6f6500 ?Function6f6500@ActorProcess@@QEAAXE@Z
// Adapted bodies: the compared body, from its twin 0x6f6400 (skyrim/ai/ActorProcess_6f5120)
#include "ActorProcess_6f6500.h"

// Sets the byte in the high process data, when the actor has such data.
void ActorProcess::Function6f6500(std::uint8_t a_value)
{
    if (high) {
        high->unk453 = a_value;
    }
}
