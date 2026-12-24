// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3909f0 BGSHeadPart_3909f0::SetPlayable
// CI hash: 0x3909f0 ?SetPlayable@BGSHeadPart_3909f0@@QEAAX_N@Z
#include "BGSHeadPart_3909f0.h"

// Marks the head part as playable, or clears the mark.
void BGSHeadPart_3909f0::SetPlayable(bool a_set)
{
    if (a_set) {
        flags |= kPlayable;
    } else {
        flags &= ~kPlayable;
    }
}
