// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ecd00 TESTopic::BuildFileName3ecd00
// CI hash: 0x3ecd00 ?BuildFileName3ecd00@TESTopic@@SAXPEAV1@PEADI@Z
// 0x3ee170 TESTopic::DeleteInfos3ee170
// CI hash: 0x3ee170 ?DeleteInfos3ee170@TESTopic@@QEAAXXZ
// Adapted bodies: none
#include "TESTopic_3ecd00.h"

#include <cstring>

namespace
{
    constexpr std::size_t kMaxEditorID = 0x104;
    constexpr std::size_t kMaxCombinedLength = 25;
    constexpr std::size_t kQuestPartLength = 10;
    constexpr std::size_t kTopicPartLength = 15;
}

// Writes a name made of the editor IDs of the topic's quest and of the topic, cut to 25 characters in all.
void TESTopic::BuildFileName3ecd00(TESTopic* a_topic, char* a_buffer, std::uint32_t a_size)
{
    if (a_size == 0 || !a_buffer || !a_topic || !a_topic->ownerQuest) {
        return;
    }

    a_buffer[0] = 0;

    char questID[kMaxEditorID];
    char topicID[kMaxEditorID];
    std::strcpy(questID, a_topic->ownerQuest->GetFormEditorID());
    std::strcpy(topicID, a_topic->GetFormEditorID());

    const std::size_t questLength = std::strlen(questID);
    const std::size_t topicLength = std::strlen(topicID);
    if (questLength + topicLength > kMaxCombinedLength) {
        char* topicEnd;
        if (questLength > kQuestPartLength) {
            questID[kQuestPartLength] = 0;
            topicEnd = &topicID[kTopicPartLength];
        } else {
            topicEnd = &topicID[kMaxCombinedLength - questLength];
        }
        *topicEnd = 0;
    }

    FormatBuffer118990(a_buffer, a_size, g_topicFileNameFormat1862354, questID, topicID);
}

// Deletes the topic's infos and their array; the infos of a shared-info topic are kept.
void TESTopic::DeleteInfos3ee170()
{
    if (topicInfos && data.subtype != Subtype::kSharedInfo) {
        for (std::uint32_t i = 0; i < numTopicInfos; ++i) {
            delete topicInfos[i];
        }
        FreeMemory(topicInfos);
        topicInfos = nullptr;
        numTopicInfos = 0;
    }
}
