// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included header).
// Code origin: adapted from its matched twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp); owner, offset and flag from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26fc60 TESFurniture_26fc60::Function26fc60
// CI hash: 0x26fc60 ?Function26fc60@TESFurniture_26fc60@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x6a0260 (reconstruction/skyrim_shared/actors/Actor_6a0260.cpp).
#include "TESFurniture_26fc60.h"

// Sets or clears flag 28 of the furniture's marker word.
void TESFurniture_26fc60::Function26fc60(bool a_set)
{
    if (a_set) {
        enabledMarkers |= kSit28;
    } else {
        enabledMarkers &= ~kSit28;
    }
}
