// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x81eb60 CombatGroup::Function81eb60
// CI hash: 0x81eb60 ?Function81eb60@CombatGroup@@QEAAXAEBVBGSWorldLocation@@@Z
// Adapted bodies: none
#include "CombatGroup_81eb60.h"

// Expires every search location near the given one, counting height for less than ground distance.
// NOTE: original changes the timers while it holds the lock for reading only.
void CombatGroup::Function81eb60(const BGSWorldLocation& a_location)
{
    constexpr float kHeightWeight = 0.25f;

    const BSReadLockGuard guard(lock);
    const NiPoint3        weights = { 1.0f, 1.0f, kHeightWeight };
    for (std::uint32_t i = 0; i < searchLocations.size; ++i) {
        CombatSearchLocation& entry = searchLocations.elements()[i];
        const float           radius = g_searchClearRadius20a3be0;
        if (entry.location.GetModifiedDistanceSquared(a_location, weights) >= radius * radius) {
            continue;
        }
        entry.timer.duration = 0.0f;
    }
}
