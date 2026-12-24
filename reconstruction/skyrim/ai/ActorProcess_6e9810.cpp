// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG).
// Code origin: adapted from a twin, 0x6e9860; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x6e9860 (skyrim/ai/ActorProcess_6e9330)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e9810 ActorProcess_6e9810::Function6e9810
// CI hash: 0x6e9810 ?Function6e9810@ActorProcess_6e9810@@QEAAX_N@Z
#include "ActorProcess_6e9810.h"

// Sets or clears the unnamed top bit of the low process flags.
void ActorProcess_6e9810::Function6e9810(bool a_set)
{
    if (a_set) {
        lowProcessFlags |= kUnknownFlag80;
    } else {
        lowProcessFlags &= ~kUnknownFlag80;
    }
}
