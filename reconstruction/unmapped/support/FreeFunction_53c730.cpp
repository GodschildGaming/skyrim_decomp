// Source exposure: mixed (community declarations through the merged header TESQuest_3d0bb0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the quest comes from TESQuest_3d0bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53c730 CompareQuestPriority53c730
// CI hash: 0x53c730 ?CompareQuestPriority53c730@@YAHPEBQEBVQuestPriorityData53c730@@0@Z
// Adapted bodies: none
#include "FreeFunction_53c730.h"

// Orders two quests by falling priority; an empty pointer comes after every quest.
int CompareQuestPriority53c730(const QuestPriorityData53c730* const* a_left, const QuestPriorityData53c730* const* a_right)
{
    const QuestPriorityData53c730* left = *a_left;
    const QuestPriorityData53c730* right = *a_right;
    int result = 0;
    if (left) {
        if (!right) {
            result = -1;
        } else if (left->priority > right->priority) {
            result = -1;
        } else {
            result = left->priority < right->priority;
        }
    } else if (right) {
        result = 1;
    }
    return result;
}
