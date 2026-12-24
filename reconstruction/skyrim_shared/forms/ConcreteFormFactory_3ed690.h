// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// TESTopic: EXE_RTTI; the product named by the factory's type descriptor
// TESTopic::TESTopic: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x3ed7e0 TESTopic::ctor, which takes the dialogue type
// DIALOGUE_DATA, topicFlags, type, subtype: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DIALOGUE_TYPES, DIALOGUE_TYPE, kPlayerDialogue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the type that a new topic starts with
// TESTopic::data, priorityAndJournalIndex, ownerBranch, ownerQuest, topicInfos, numTopicInfos, firstFileOffset, formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDialogueBranch, TESQuest, TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// a_dialogueType: GUESS(low)
// kDefaultPriority, kPriorityShift: GUESS(low); the community header reads the priority from the top byte
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSDialogueBranch;
class TESQuest;
class TESTopicInfo;

struct DIALOGUE_TYPES
{
    enum DIALOGUE_TYPE
    {
        kPlayerDialogue = 0
    };
};
using DIALOGUE_TYPE = DIALOGUE_TYPES::DIALOGUE_TYPE;

struct DIALOGUE_DATA
{
    std::uint8_t topicFlags;  // 0
    std::uint8_t type;        // 1
    std::uint16_t subtype;    // 2
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA size");

class TESTopic : public TESForm, public TESFullName
{
public:
    // The priority of a new topic, kept in the top byte of priorityAndJournalIndex.
    static constexpr std::uint32_t kDefaultPriority = 50;
    static constexpr std::uint32_t kPriorityShift = 24;

    // Starts without owners and infos, with the default priority and the given dialogue type; records the form type.
    explicit TESTopic(DIALOGUE_TYPE a_dialogueType = DIALOGUE_TYPES::kPlayerDialogue) :
        ownerBranch(nullptr),
        ownerQuest(nullptr),
        topicInfos(nullptr),
        numTopicInfos(0),
        firstFileOffset(0)
    {
        data = {};
        priorityAndJournalIndex = kDefaultPriority << kPriorityShift;
        data.type = static_cast<std::uint8_t>(a_dialogueType);
        formType = FormType::Dialogue;
    }
    ~TESTopic() override;

    DIALOGUE_DATA data;                     // 30
    std::uint32_t priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;         // 38
    TESQuest* ownerQuest;                   // 40
    TESTopicInfo** topicInfos;              // 48
    std::uint32_t numTopicInfos;            // 50
    std::uint32_t firstFileOffset;          // 54
    BSFixedString formEditorID;             // 58
};
static_assert(offsetof(TESTopic, data) == 0x30, "TESTopic::data offset");
static_assert(offsetof(TESTopic, priorityAndJournalIndex) == 0x34, "TESTopic::priorityAndJournalIndex offset");
static_assert(offsetof(TESTopic, ownerBranch) == 0x38, "TESTopic::ownerBranch offset");
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic::topicInfos offset");
static_assert(offsetof(TESTopic, numTopicInfos) == 0x50, "TESTopic::numTopicInfos offset");
static_assert(offsetof(TESTopic, firstFileOffset) == 0x54, "TESTopic::firstFileOffset offset");
static_assert(offsetof(TESTopic, formEditorID) == 0x58, "TESTopic::formEditorID offset");
static_assert(sizeof(TESTopic) == 0x60, "the allocation size the creator requests");
