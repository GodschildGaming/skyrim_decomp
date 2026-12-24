// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included header).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26fd00 TESFurniture_26fd00::Function26fd00
// CI hash: 0x26fd00 ?Function26fd00@TESFurniture_26fd00@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp).
#include "TESFurniture_26fd00.h"

// Sets or clears the flag for furniture that must be left before a conversation.
void TESFurniture_26fd00::Function26fd00(bool a_set)
{
    if (a_set) {
        enabledMarkers |= kMustExitToTalk;
    } else {
        enabledMarkers &= ~kMustExitToTalk;
    }
}
