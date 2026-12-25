// Source exposure: mixed (community declarations; the image's run-time type information; sibling game-code names and body through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the array, lock and guard come from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: none here; BSAutoLock, BSTArray::Add and BSSpinLock::Unlock stand in the included headers, which name their sources
// ActorHandle: GUESS(low) STANDIN; stands for the handle type CommonLibSSE-NG gives the elements of the array
// AIProcess, high, HighProcessData, lastSpokenToArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the listing shows the array at the same offset
// lastSpokenToLock, AIProcess::Function6f3970, a_handle, bits, AIProcess::unk000, HighProcessData::unk000: GUESS(low); CommonLibSSE-NG declares the lock as an unknown member at the same offset
// BSAutoLock, BSTArray, BSTArrayHeapAllocator, BSSpinLock: from skyrim/ai/combat/CombatController_562800.h, bscore/BSTArray_3aa130.h and bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatController_562800.h"

struct ActorHandle
{
    std::uint32_t bits;  // 00
};

struct HighProcessData
{
    std::uint8_t                                 unk000[0x30];       // 000
    BSTArray<ActorHandle, BSTArrayHeapAllocator> lastSpokenToArray;  // 030
    BSSpinLock                                   lastSpokenToLock;   // 048
};
static_assert(offsetof(HighProcessData, lastSpokenToArray) == 0x30, "lastSpokenToArray offset");
static_assert(offsetof(HighProcessData, lastSpokenToLock) == 0x48, "lastSpokenToLock offset");

class AIProcess
{
public:
    void Function6f3970(const ActorHandle& a_handle);  // compared: 0x6f3970

    std::uint8_t     unk000[0x10];  // 000
    HighProcessData* high;          // 010
};
static_assert(offsetof(AIProcess, high) == 0x10, "high offset");
