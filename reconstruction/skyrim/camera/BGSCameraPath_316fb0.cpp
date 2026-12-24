// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x30dc50; class, offsets and flags follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x30dc50 (skyrim_shared/world/TESWorldSpace_30db60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x316fb0 BGSCameraPath_316fb0::SetAllowNoShots
// CI hash: 0x316fb0 ?SetAllowNoShots@BGSCameraPath_316fb0@@QEAAX_N@Z
#include "BGSCameraPath_316fb0.h"

// Sets whether the path may be used without any camera shots.
void BGSCameraPath_316fb0::SetAllowNoShots(bool a_set)
{
    if (a_set) {
        data |= kAllowNoShots;
    } else {
        data &= ~kAllowNoShots;
    }
}
