// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in MenuTopicManager_5f1250.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f1250 MenuTopicManager::IsQuestInDialogue
// Adapted bodies: none
// CI hash: 0x5f1250 ?IsQuestInDialogue@MenuTopicManager@@QEBA_NPEBVTESQuest@@@Z
#include "MenuTopicManager_5f1250.h"

// Tells whether the root, current or last topic, or any listed dialogue entry, belongs to the quest.
bool MenuTopicManager::IsQuestInDialogue(const TESQuest* a_quest) const
{
    bool notFound = !(rootTopicInfo && rootTopicInfo->parentTopic && rootTopicInfo->parentTopic->ownerQuest == a_quest);

    const TESTopic* currentTopic = currentTopicInfo ? currentTopicInfo->parentTopic : nullptr;
    notFound = notFound && !(currentTopic && currentTopic->ownerQuest == a_quest);

    const TESTopic* lastTopic = lastTopicInfo ? lastTopicInfo->parentTopic : nullptr;
    notFound = notFound && !(lastTopic && lastTopic->ownerQuest == a_quest);

    if (notFound) {
        for (auto* stacked = &dialogueList; stacked && !stacked->empty() && notFound; stacked = stacked->next) {
            for (auto* node = stacked->item; node && !node->empty() && notFound; node = node->next) {
                notFound = node->item->parentQuest != a_quest;
            }
        }
    }
    return !notFound;
}
