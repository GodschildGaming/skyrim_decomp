// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the absolute value of a float is taken without a round trip through double, which only the fast floating-point recipe gives.
// 0x180d60 IsLockBroken
// Adapted bodies: none
#include "FreeFunction_180d60.h"

#include <cmath>

// Tells whether the lock has used up its tries: one try, or two when the player has a perk entry
// that ignores a broken lock.
bool IsLockBroken(REFR_LOCK* a_lock)
{
    float ignoreBroken = 0.0f;
    BGSEntryPoint::HandleEntryPoint(kIgnoreBrokenLock, g_player3230778, &ignoreBroken);
    return a_lock->numTries >= (std::fabs(ignoreBroken) > 0.0001f ? kTriesWithPerk : kTriesUntilBroken);
}
