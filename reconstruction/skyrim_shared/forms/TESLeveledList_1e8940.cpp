// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// Code origin: adapted from the matched twin 0x270a00 (reconstruction/skyrim_shared/world/TESGrass_270430.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x270a00 (reconstruction/skyrim_shared/world/TESGrass_270430.cpp); the sibling sources of that file belong to its range setters, not to this body.
// 0x1e8940 TESLeveledList_1e8940::SetUseAll
// CI hash: 0x1e8940 ?SetUseAll@TESLeveledList_1e8940@@QEAAX_N@Z
#include "TESLeveledList_1e8940.h"

// Sets or clears the list's use-all flag.
void TESLeveledList_1e8940::SetUseAll(bool a_set)
{
    if (a_set) {
        llFlags |= kUseAll;
    } else {
        llFlags &= ~kUseAll;
    }
}
