// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: adapted; the lock guard use follows the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10a1140 bhkThreadMemoryRouter::Function10a1140
// Adapted bodies: the locked part of bhkThreadMemoryRouter::Function10a1140 follows the shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0.cpp (PlayerCharacter::ClearMapMarkerArray); PlayerCharacter_75b510.h discloses the lock and guard bodies.
#include "bhkThreadMemoryRouter_10a1140.h"

// Hands an initialized router back to the memory system under the router lock, then marks it uninitialized.
// The owning thread first makes one more call, presumably to drop its own allocator state.
void bhkThreadMemoryRouter::Function10a1140()
{
    if (initialized) {
        {
            BSSpinLockGuard lock(g_lock33387d0);
            if (GetCurrentThreadId() == ownerThreadId) {
                Functionab3a40();
            }
            hkMemorySystem& memorySystem = GetMemorySystemabfb50();
            memorySystem.ReleaseRouter(router, initFlags);
        }
        initialized = false;
    }
}
