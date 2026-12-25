// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55a300 Function55a300
// Adapted bodies: none in this file; the scoped-lock shape is that of PlayerCharacter::Function75b510 in skyrim_shared/actors/PlayerCharacter_75b510, whose header discloses its adapted bodies.
#include "FreeFunction_55a300.h"

// Clears the flag and passes a zero value for each of the two stored ids, all while holding the lock.
void Function55a300()
{
    BSSpinLockGuard lock(g_lock32048b8);
    g_flag32048a1 = false;
    FunctionCEE410(g_id20b3c88, 0.0f);
    FunctionCEE410(g_id20b3c8c, 0.0f);
}
