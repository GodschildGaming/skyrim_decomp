// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x81e910 CombatGroup::Function81e910
// CI hash: 0x81e910 ?Function81e910@CombatGroup@@QEAAXXZ
// Adapted bodies: none
#include "CombatGroup_81e910.h"

#include <intrin.h>

// Returns the group's search data to its starting state and releases what the search held.
void CombatGroup::Function81e910()
{
    BSPathingLOSGridMap* const map = gridMap;
    if (map) {
        gridMap = nullptr;
        // the count is shared across threads
        if (_InterlockedDecrement(&map->refCount) == 0) {
            delete map;
        }
    }
    searchStartedTimeStamp = g_unsetTime17f4248;
    searchUpdateTimer.duration = 0.0f;
    searchAreaUpdateTimer.duration = 0.0f;
    searchState = 0;
    searchRadius = 0.0f;
    searchTargetLoc.Point.x = g_zeroPoint331c458.x;
    searchTargetLoc.Point.y = g_zeroPoint331c458.y;
    searchTargetLoc.Point.z = g_zeroPoint331c458.z;
    searchTargetLoc.pSpace = nullptr;
    searchLocations.clear();
    searchDoors.clear();
}
