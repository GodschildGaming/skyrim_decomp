// Source exposure: mixed (the pinned image listing; the merged headers TESQuest_3d0bb0.h and MessageHandler_fdca20.h, which draw on community declarations and, for the array, on the fo4-private sibling).
// Code origin: original reconstruction from the pinned image listing; the array comes from MessageHandler_fdca20.h, the quest from TESQuest_3d0bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53c260 QuestStopper_53c260::Stop
// CI hash: 0x53c260 ?Stop@QuestStopper_53c260@@QEAAXPEAVTESQuest@@@Z
// Adapted bodies: the append steps follow BSTArray::Add in skyrim/controls/MessageHandler_fdca20.h, without its test for a failed growth.
// QuestStopper_53c260::Stop: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through skyrim/controls/MessageHandler_fdca20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "QuestStopper_53c260.h"

// Sets the quest's flag, runs its shut-down stages and appends it to the list.
void QuestStopper_53c260::Stop(TESQuest* a_quest)
{
    a_quest->data.flags |= kStopping53c260;
    a_quest->RunShutDownStages();

    BSTArray<TESQuest*, BSTArrayHeapAllocator>& list = quests;
    const std::uint32_t index = list.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&list), list.QAllocSize(), sizeof(TESQuest*));
    static_cast<TESQuest**>(list.QBuffer())[index] = a_quest;
}
