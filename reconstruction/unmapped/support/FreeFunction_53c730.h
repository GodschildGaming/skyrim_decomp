// Source exposure: mixed (community declarations through the merged header TESQuest_3d0bb0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the quest comes from TESQuest_3d0bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QuestPriorityData53c730, CompareQuestPriority53c730, a_left, a_right, left, right, result: GUESS(low)
#pragma once

#include "../../bsscript/TESQuest_3d0bb0.h"

#include <cstddef>
#include <cstdint>

// The quest seen from here: the merged QUEST_DATA has the priority as a signed byte, this function compares it unsigned.
class QuestPriorityData53c730
{
public:
    std::uint8_t unk00[0xDE];  // 00
    std::uint8_t priority;     // DE
};
static_assert(offsetof(QuestPriorityData53c730, priority) == offsetof(TESQuest, data) + offsetof(QUEST_DATA, priority), "the priority of TESQuest");

int CompareQuestPriority53c730(const QuestPriorityData53c730* const* a_left, const QuestPriorityData53c730* const* a_right);  // compared: 0x53c730
