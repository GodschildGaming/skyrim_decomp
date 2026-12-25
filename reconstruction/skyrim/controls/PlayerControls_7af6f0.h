// Source exposure: mixed (community declarations; the image's run-time type information; sibling game-code names and body through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the array, lock and guard come from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: none here; BSAutoLock, BSTArray::Add and BSSpinLock::Unlock stand in the included headers, which name their sources
// PlayerControls, actionInterestedActor, actorArrayLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the listing shows both members at the same offsets
// PlayerControls::RegisterActor, ActorHandle7a57b0, bits, a_handle, PlayerControls::unk000: GUESS(low) STANDIN; the merged skyrim/ai/movement/MovementHandlerAgentPlayerControlsActionTrigger_7a57b0.h declares the callee and its handle type this way
// BSAutoLock, BSTArray, BSTArrayHeapAllocator, BSSpinLock: from skyrim/ai/combat/CombatController_562800.h, bscore/BSTArray_3aa130.h and bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatController_562800.h"

struct ActorHandle7a57b0
{
    std::uint32_t bits;  // 00
};

class PlayerControls
{
public:
    void RegisterActor(ActorHandle7a57b0& a_handle);  // compared: 0x7af6f0

    std::uint8_t                                       unk000[0x150];          // 000
    BSTArray<ActorHandle7a57b0, BSTArrayHeapAllocator> actionInterestedActor;  // 150
    BSSpinLock                                         actorArrayLock;         // 168
};
static_assert(offsetof(PlayerControls, actionInterestedActor) == 0x150, "actionInterestedActor offset");
static_assert(offsetof(PlayerControls, actorArrayLock) == 0x168, "actorArrayLock offset");
