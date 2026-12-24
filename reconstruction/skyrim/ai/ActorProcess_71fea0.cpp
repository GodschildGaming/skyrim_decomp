// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x720420.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71fea0 ActorProcess::Function71fea0
// CI hash: 0x71fea0 ?Function71fea0@ActorProcess@@QEAAXE@Z
// Adapted bodies: the compared body, from its twin 0x720420 (leaves/NullSafeFieldSet)
#include "ActorProcess_71fea0.h"

// Sets the byte in the middle-high process data, when the actor has such data.
void ActorProcess::Function71fea0(std::uint8_t a_value)
{
    if (middleHigh) {
        middleHigh->unk315 = a_value;
    }
}
