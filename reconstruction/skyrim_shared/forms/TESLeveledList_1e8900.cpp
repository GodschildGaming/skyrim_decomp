// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// Code origin: adapted from the matched twin 0x190b50 (reconstruction/skyrim_shared/forms/TESFullName.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x190b50 (reconstruction/skyrim_shared/forms/TESFullName.cpp).
// 0x1e8900 TESLeveledList_1e8900::SetMultCalc
// CI hash: 0x1e8900 ?SetMultCalc@TESLeveledList_1e8900@@QEAAX_N@Z
#include "TESLeveledList_1e8900.h"

// Sets or clears the list's flag for calculating each item in the count.
void TESLeveledList_1e8900::SetMultCalc(bool a_set)
{
    if (a_set) {
        llFlags |= kCalculateForEachItemInCount;
    } else {
        llFlags &= ~kCalculateForEachItemInCount;
    }
}
