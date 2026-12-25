// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcedf30 Functioncedf30
// Adapted bodies: none in this file; the scoped-lock shape is that of PlayerCharacter::Function75b510 in skyrim_shared/actors/PlayerCharacter_75b510, whose header discloses its adapted bodies.
#include "FreeFunction_cedf30.h"

// Frees the storage of the four global arrays and empties them while holding their lock.
void Functioncedf30()
{
    BSSpinLockGuard lock(g_lock3275780);
    g_entries3275720.Clear();
    g_entries3275738.Clear();
    g_entries3275750.Clear();
    g_entries3275768.Clear();
}
