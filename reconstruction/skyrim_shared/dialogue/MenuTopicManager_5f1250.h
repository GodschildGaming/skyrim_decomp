// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_quest: GUESS(low); parameter names
// MenuTopicManager, BSSimpleList, BSSimpleList::empty, item, next, TESTopicInfo, TESTopic, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Dialogue, dialogueList, rootTopicInfo, currentTopicInfo, lastTopicInfo, parentQuest, parentTopic, ownerQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::IsQuestInDialogue, unk00, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

// A list node: an element and the rest of the list.
template <class T>
struct BSSimpleList
{
    // True when the node holds nothing and ends the list.
    bool empty() const
    {
        return !next && !item;
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

struct TESTopic
{
    std::uint8_t unk00[0x40];  // 00
    TESQuest*    ownerQuest;   // 40
};

struct TESTopicInfo
{
    std::uint8_t unk00[0x20];  // 00
    TESTopic*    parentTopic;  // 20
};

class MenuTopicManager
{
public:
    struct Dialogue
    {
        std::uint8_t unk00[0x28];  // 00
        TESQuest*    parentQuest;  // 28
    };

    bool IsQuestInDialogue(const TESQuest* a_quest) const;  // compared: 0x5f1250

    std::uint8_t unk00[0x20];  // 00
    // a list whose entries are lists of dialogue entries
    BSSimpleList<BSSimpleList<Dialogue*>*> dialogueList;      // 20
    TESTopicInfo*                          rootTopicInfo;     // 30
    std::uint8_t                           unk38[0x38];       // 38
    TESTopicInfo*                          currentTopicInfo;  // 70
    TESTopicInfo*                          lastTopicInfo;     // 78
};
static_assert(offsetof(MenuTopicManager, rootTopicInfo) == 0x30, "MenuTopicManager::rootTopicInfo offset");
static_assert(offsetof(MenuTopicManager, lastTopicInfo) == 0x78, "MenuTopicManager::lastTopicInfo offset");
