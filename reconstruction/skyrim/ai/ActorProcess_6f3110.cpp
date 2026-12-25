// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f3110 ActorProcess_6f3110::Function6f3110
// CI hash: 0x6f3110 ?Function6f3110@ActorProcess_6f3110@@QEAAXAEBUValue6f3110@@@Z
// Adapted bodies: none
#include "ActorProcess_6f3110.h"

// Adds the value to a short list of the high process data, when there is any.
void ActorProcess_6f3110::Function6f3110(const Value6f3110& a_value)
{
    if (high) {
        high->unk400.push_back(a_value);
    }
}
