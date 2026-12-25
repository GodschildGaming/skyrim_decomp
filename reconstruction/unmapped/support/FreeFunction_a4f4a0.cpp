// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa4f4a0 Functiona4f4a0
// Adapted bodies: none in this file; the scoped-lock shape is that of PlayerCharacter::Function75b510 in skyrim_shared/actors/PlayerCharacter_75b510, whose header discloses its adapted bodies.
#include "FreeFunction_a4f4a0.h"

// Frees the global array's storage and empties it while holding its lock.
void Functiona4f4a0()
{
    BSSpinLockGuard lock(g_lock325a1e0);
    g_entries325a1e8.Clear();
}
