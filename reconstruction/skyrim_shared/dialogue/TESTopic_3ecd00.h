// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic, TESQuest: shared header declarations/TESForm.h for their base TESForm.
// TESTopic, TESTopic::~TESTopic, TESTopic::data, TESTopic::priorityAndJournalIndex, TESTopic::ownerBranch, TESTopic::ownerQuest, TESTopic::topicInfos, TESTopic::numTopicInfos, TESTopic::firstFileOffset, TESTopic::formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DIALOGUE_DATA, DIALOGUE_DATA::topicFlags, DIALOGUE_DATA::type, DIALOGUE_DATA::subtype, Subtype, kSharedInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest, TESQuest::~TESQuest, TESTopicInfo, TESTopicInfo::~TESTopicInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic::BuildFileName3ecd00, TESTopic::DeleteInfos3ee170, TESTopic::fullName, FormatBuffer118990, g_topicFileNameFormat1862354, FreeMemory: GUESS(low)
// kMaxEditorID, kMaxCombinedLength, kQuestPartLength, kTopicPartLength, a_topic, a_buffer, a_size, a_format, a_memory: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

// Joins the quest part and the topic part of a file name.
extern const char g_topicFileNameFormat1862354[];

// Writes a formatted string into the buffer; callee at 0x118990, not compared here.
int FormatBuffer118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);

// noexcept: the target's exception data has a terminate state covering this call
inline void FreeMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

enum class Subtype : std::uint16_t
{
    kSharedInfo = 90
};

struct DIALOGUE_DATA
{
    std::uint8_t topicFlags;  // 00
    std::uint8_t type;        // 01
    Subtype      subtype;     // 02
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA size");

class TESQuest : public TESForm
{
public:
    ~TESQuest() override;
};

class TESTopicInfo : public TESForm
{
public:
    ~TESTopicInfo() override;
};

// The merged views of this class do not have all the members that these two functions use.
class TESTopic : public TESForm
{
public:
    ~TESTopic() override;

    static void BuildFileName3ecd00(TESTopic* a_topic, char* a_buffer, std::uint32_t a_size);  // compared: 0x3ecd00
    void        DeleteInfos3ee170();                                                           // compared: 0x3ee170

    std::uint8_t   fullName[0x10];           // 20
    DIALOGUE_DATA  data;                     // 30
    std::uint32_t  priorityAndJournalIndex;  // 34
    void*          ownerBranch;              // 38
    TESQuest*      ownerQuest;               // 40
    TESTopicInfo** topicInfos;               // 48
    std::uint32_t  numTopicInfos;            // 50
    std::uint32_t  firstFileOffset;          // 54
    const char*    formEditorID;             // 58
};
static_assert(offsetof(TESTopic, data) == 0x30, "TESTopic::data offset");
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic::topicInfos offset");
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");
