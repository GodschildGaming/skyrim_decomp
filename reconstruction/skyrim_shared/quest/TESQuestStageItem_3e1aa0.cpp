// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3e1aa0 TESQuestStageItem::TESQuestStageItem
// CI hash: 0x3e1aa0 ??0TESQuestStageItem@@QEAA@XZ
// Adapted bodies: none
#include "TESQuestStageItem_3e1aa0.h"

// Starts without conditions, a next quest, a log entry or an owner.
TESQuestStageItem::TESQuestStageItem() :
    nextQuest(nullptr),
    index(0),
    hasLogEntry(false),
    owner(nullptr),
    owningStage(nullptr)
{
    // Guess: the record is plain data that the loader fills as a whole.
    std::memset(&data, 0, sizeof(data));
}
