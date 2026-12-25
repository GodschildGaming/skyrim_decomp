// Source exposure: mixed (the pinned image listing; the merged headers TESQuest_3d0bb0.h and MessageHandler_fdca20.h, which draw on community declarations and, for the array, on the fo4-private sibling).
// Code origin: original reconstruction from the pinned image listing; the array comes from MessageHandler_fdca20.h, the quest from TESQuest_3d0bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QuestStopper_53c260, QuestStopper_53c260::Stop, QuestStopper_53c260::unk00, QuestStopper_53c260::quests, a_quest, index, kStopping53c260: GUESS(low)
#pragma once

#include "../../bsscript/TESQuest_3d0bb0.h"
#include "../../skyrim/controls/MessageHandler_fdca20.h"

#include <cstddef>
#include <cstdint>

// guess: the quest flag that marks a quest as stopping.
constexpr std::uint16_t kStopping53c260 = 1u << 7;

// guess: an object that keeps the list of quests to be stopped.
class QuestStopper_53c260
{
public:
    void Stop(TESQuest* a_quest);  // compared: 0x53c260

    std::uint8_t                               unk00[0x70];  // 00
    BSTArray<TESQuest*, BSTArrayHeapAllocator> quests;       // 70
};
static_assert(offsetof(QuestStopper_53c260, quests) == 0x70, "QuestStopper_53c260::quests offset");
