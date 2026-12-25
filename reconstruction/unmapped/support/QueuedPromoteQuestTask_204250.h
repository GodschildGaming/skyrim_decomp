// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included BGSDynamicPersistenceManager_204f00.h and List6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// QueuedPromoteQuestTask_204250: STANDIN EXE_RTTI; partial view of QueuedPromoteQuestTask (skyrim_shared/quest/TESQuest.h), which lacks the task base and declares its own array type
// Finish: GUESS(low); the name that header gives the function
// manager: GUESS(low)
// BGSDynamicPersistenceManager_204f00, tasks, lock, pauseCount: from unmapped/support/BGSDynamicPersistenceManager_204f00.h, labelled there
// Append: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// SkyrimScript, SkyrimScript::g_dynamicPersistence: from bsscript/BSTScatterTableBase_9bad10.h, labelled there
// IOTask, IOManager, singleton, QueueTask: from bsmain/AddCellGrassTask_19edb0.h, labelled there
// Lock, Unlock: from gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, labelled there
#pragma once

#include "BGSDynamicPersistenceManager_204f00.h"

// The task that promotes the references of a quest.
class QueuedPromoteQuestTask_204250 : public IOTask
{
public:
    // Remembers itself in the waiting list of the persistence manager, under its lock, then passes itself to the task
    // manager unless the count of holds is not zero.
    void Finish();  // compared: 0x204250
};
