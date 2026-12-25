// Source exposure: mixed (community declarations; 2013 map names; the pinned image listing).
// Code origin: adapted; the locked body follows the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0 and the erase follows skyrim_shared/world/FreeFunction_64fcc0, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa5d9f0 FreeFunction_a5d9f0
// Adapted bodies: FreeFunction_a5d9f0 follows the shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0.cpp (PlayerCharacter::ClearMapMarkerArray); EntryArraya5d9f0::EraseUnordered follows the merged unit skyrim_shared/world/FreeFunction_64fcc0.h (CC0-1.0); PlayerCharacter_75b510.h discloses the lock and guard bodies.
#include "FreeFunction_a5d9f0.h"

// Removes the first entry with the given key from the global list while holding its lock.
void FreeFunction_a5d9f0(std::uint32_t a_key)
{
    BSSpinLockGuard lock(g_lock325a1e0);
    bool erased = false;
    for (std::uint32_t index = 0; index < g_entries325a1e8.size && !erased; ++index) {
        erased = g_entries325a1e8.data[index].key == a_key;
        if (erased) {
            g_entries325a1e8.EraseUnordered(index, 1);
        }
    }
}
