// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the time comparison has no unordered-result check, which matches only under the fast floating-point recipe.
// 0xb80b80 hkpDefaultWorldMaintenanceMgr::Functionb80b80
// Adapted bodies: the timer calls follow Owner1125670::Function1125670 (unmapped/support/Owner1125670_1125670).
#include "hkpDefaultWorldMaintenanceMgr_b80b80.h"

// Runs 0xb80d60 once the step starts at or after the time in unk14; the test sits inside a timer list.
void hkpDefaultWorldMaintenanceMgr::Functionb80b80(hkpWorld* a_world, hkStepInfo& a_stepInfo)
{
    hkTimerBeginList(g_timerList19f6380, g_timerName19f6398);
    if (a_stepInfo.startTime >= unk14) {
        sub_140AA2770(a_world, a_stepInfo);
    }
    hkTimerEndList();
}
