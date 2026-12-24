// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSDialogueBranch: EXE_RTTI; the product named by the factory's type descriptor
// BGSDialogueBranch::BGSDialogueBranch: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x38ca10 BGSDialogueBranch::ctor
// BGSDialogueBranch::Flag, kTopLevel, flags, quest, startingTopic, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the dialogue type is kept as a plain 32-bit number
// TESQuest, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk24, unk3C: GUESS(low); the community header treats both as padding
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class TESQuest;
class TESTopic;

class BGSDialogueBranch : public TESForm
{
public:
    enum class Flag : std::uint32_t
    {
        kTopLevel = 1 << 0
    };

    // Starts as a top-level branch of dialogue type zero without a quest or topic and records the form type.
    BGSDialogueBranch() :
        type(0)
    {
        formType = FormType::DialogueBranch;
        quest = nullptr;
        flags = Flag::kTopLevel;
        startingTopic = nullptr;
    }
    ~BGSDialogueBranch() override;

    Flag flags;               // 20
    std::uint32_t unk24;      // 24
    TESQuest* quest;          // 28
    TESTopic* startingTopic;  // 30
    std::uint32_t type;       // 38
    std::uint32_t unk3C;      // 3C
};
static_assert(offsetof(BGSDialogueBranch, flags) == 0x20, "BGSDialogueBranch::flags offset");
static_assert(offsetof(BGSDialogueBranch, quest) == 0x28, "BGSDialogueBranch::quest offset");
static_assert(offsetof(BGSDialogueBranch, startingTopic) == 0x30, "BGSDialogueBranch::startingTopic offset");
static_assert(offsetof(BGSDialogueBranch, type) == 0x38, "BGSDialogueBranch::type offset");
static_assert(sizeof(BGSDialogueBranch) == 0x40, "the allocation size the creator requests");
