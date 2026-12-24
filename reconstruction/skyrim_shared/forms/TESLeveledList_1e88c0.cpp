// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// Code origin: adapted from the matched twin 0x190b10 (reconstruction/skyrim_shared/forms/TESFullName.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x190b10 (reconstruction/skyrim_shared/forms/TESFullName.cpp).
// 0x1e88c0 TESLeveledList_1e88c0::SetCalcAllBelow
// CI hash: 0x1e88c0 ?SetCalcAllBelow@TESLeveledList_1e88c0@@QEAAX_N@Z
#include "TESLeveledList_1e88c0.h"

// Sets or clears the list's flag for calculating from all levels at or below the player's.
void TESLeveledList_1e88c0::SetCalcAllBelow(bool a_set)
{
    if (a_set) {
        llFlags |= kCalculateFromAllLevelsLTOrEqPCLevel;
    } else {
        llFlags &= ~kCalculateFromAllLevelsLTOrEqPCLevel;
    }
}
