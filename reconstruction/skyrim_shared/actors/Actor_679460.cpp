// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x679460 Actor_679460::IsSittingOrSleeping
// CI hash: 0x679460 ?IsSittingOrSleeping@Actor_679460@@QEBA_N_N@Z
// Adapted bodies: none.
#include "Actor_679460.h"

// Whether the actor sits or sleeps. One on a mount does not count, unless a_ignoreMount is set.
bool Actor_679460::IsSittingOrSleeping(bool a_ignoreMount) const
{
    if (a_ignoreMount || !IsOnMount()) {
        switch (GetSitSleepState()) {
        case kNormal:
            return false;
        case kIsSitting:
        case kIsSleeping:
            return true;
        }
    }
    return false;
}
