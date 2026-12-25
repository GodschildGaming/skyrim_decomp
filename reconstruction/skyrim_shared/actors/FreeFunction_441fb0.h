// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; permitted sibling game code; the pinned image listing).
// Code origin: written from the pinned image listing; the scoped lock is that of the merged unit skyrim_shared/actors/PlayerCharacter_75b510, and the two globals are named as in unmapped/support/FreeFunction_4429a0 of pull request 4108 at 37670cbba4 (same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorCause, ActorCause::actor, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header has the id unsigned, here it is compared with a signed one
// FreeFunction_441fb0, g_lock31e7750, g_list31e7740, a_causeID, lock, node, cause: GUESS(low); that the items are actor causes is a guess from the id at 0x10 and the count at 0x14, and from an explosion that keeps the result where its cause sits
// BSSpinLock, BSSpinLockGuard, ActorHandle, NiPoint3: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there or in the headers it includes
// BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList_442c60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_442c60.h"
#include "PlayerCharacter_75b510.h"

// Who caused something, with the place it came from. Shared by count.
class ActorCause
{
public:
    std::uint32_t actor;         // 00
    float         origin[3];     // 04
    std::int32_t  actorCauseID;  // 10
    std::int32_t  refCount;      // 14
};
static_assert(offsetof(ActorCause, actorCauseID) == 0x10, "ActorCause::actorCauseID offset");
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

// The list and the lock it is read under.
extern BSSpinLock                g_lock31e7750;
extern BSSimpleList<ActorCause*> g_list31e7740;

// Finds the listed cause with the given id; null when there is none or the id is negative.
ActorCause* FreeFunction_441fb0(std::int32_t a_causeID);  // compared: 0x441fb0
