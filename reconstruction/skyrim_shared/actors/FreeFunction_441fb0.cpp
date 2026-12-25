// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; permitted sibling game code; the pinned image listing).
// Code origin: written from the pinned image listing; the scoped lock is that of the merged unit skyrim_shared/actors/PlayerCharacter_75b510, and the two globals are named as in unmapped/support/FreeFunction_4429a0 of pull request 4108 at 37670cbba4 (same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x441fb0 FreeFunction_441fb0
// Adapted bodies: none in this file; skyrim_shared/actors/PlayerCharacter_75b510.h discloses the lock and guard bodies.
#include "FreeFunction_441fb0.h"

// Finds the listed cause with the given id; null when there is none or the id is negative.
ActorCause* FreeFunction_441fb0(std::int32_t a_causeID)
{
    if (a_causeID < 0) {
        return nullptr;
    }
    BSSpinLockGuard lock(g_lock31e7750);
    for (BSSimpleList<ActorCause*>* node = &g_list31e7740; node; node = node->m_pkNext) {
        ActorCause* const cause = node->m_item;
        if (cause && cause->actorCauseID == a_causeID) {
            return cause;
        }
    }
    return nullptr;
}
