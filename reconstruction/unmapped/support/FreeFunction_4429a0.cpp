// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; permitted sibling game code; the pinned image listing).
// Code origin: the function follows the lock-guard shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4429a0 Function4429a0
// Adapted bodies: none in this file; the scoped-lock shape is that of PlayerCharacter::Function75b510 in skyrim_shared/actors/PlayerCharacter_75b510, whose header discloses its adapted bodies. BSSimpleList::RemoveAll and its destructor come from bscore/BSSimpleList_442c60.h, which names their fo4-private@1b765c70 source.
#include "FreeFunction_4429a0.h"

// Deletes every node after the global list head and clears the head's item, while holding the list lock.
void Function4429a0(void*)
{
    BSSpinLockGuard lock(g_lock31e7750);
    g_list31e7740.RemoveAll(nullptr, nullptr);
}
