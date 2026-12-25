// Source exposure: mixed (community declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x300740 (reconstruction/skyrim_shared/refs/TESObjectREFR_300740.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301360 TESObjectREFR_301360::GetLock
// CI hash: 0x301360 ?GetLock@TESObjectREFR_301360@@QEAAPEAUREFR_LOCK@@XZ
// Adapted bodies: the lookup of the linked door, from the merged unit for 0x300740 (reconstruction/skyrim_shared/refs/TESObjectREFR_300740.cpp)
#include "TESObjectREFR_301360.h"

// The lock of the reference, or that of the reference on the other side of its teleport when it has none itself.
REFR_LOCK* TESObjectREFR_301360::GetLock()
{
    REFR_LOCK* lock = GetLockData164480(&extraList);
    if (!lock) {
        DoorTeleportData*     teleport = extraList.GetTeleportData();
        const ObjectRefHandle noHandle{g_nullRefHandle219e55c};
        RefPtr17ed00          linkedDoor(noHandle);
        teleport->Function304ae0(linkedDoor);
        if (linkedDoor) {
            lock = GetLockData164480(&linkedDoor->extraList);
        }
    }
    return lock;
}
