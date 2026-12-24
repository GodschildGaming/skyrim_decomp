// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e2bb0 TESQuestTarget_3e2bb0::SetIgnoreLocks
// CI hash: 0x3e2bb0 ?SetIgnoreLocks@TESQuestTarget_3e2bb0@@QEAAX_N@Z
#include "TESQuestTarget_3e2bb0.h"

// Sets whether the target's compass marker ignores locks.
void TESQuestTarget_3e2bb0::SetIgnoreLocks(bool a_set)
{
    if (a_set) {
        flags |= kCompassMarkerIgnoresLocks;
    } else {
        flags &= ~kCompassMarkerIgnoresLocks;
    }
}
