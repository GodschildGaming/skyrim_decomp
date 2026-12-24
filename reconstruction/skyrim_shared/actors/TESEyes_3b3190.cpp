// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b3190 TESEyes_3b3190::SetPlayable
// CI hash: 0x3b3190 ?SetPlayable@TESEyes_3b3190@@QEAAX_N@Z
#include "TESEyes_3b3190.h"

// Marks the eyes as playable, or clears the mark.
void TESEyes_3b3190::SetPlayable(bool a_set)
{
    if (a_set) {
        flags |= kPlayable;
    } else {
        flags &= ~kPlayable;
    }
}
