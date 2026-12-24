// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSAction: EXE_RTTI; the product named by the factory's type descriptor
// BGSAction::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAction::BGSAction: EXE_RTTI; the inlined constructor takes its class name
// BGSKeyword, formEditorID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots it overrides are left out
// BGSKeyword::BGSKeyword: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSKeyword::ctor
// g_nextActionIndex31e0170: GUESS(low); the counter that numbers the actions in the order they are created
// unk2C: GUESS(low); the community header treats it as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

extern std::uint32_t g_nextActionIndex31e0170;  // external: 0x31e0170

class BGSKeyword : public TESForm
{
public:
    BGSKeyword();            // callee at 0x391f50
    ~BGSKeyword() override;  // 00

    BSFixedString formEditorID;  // 20
};
static_assert(sizeof(BGSKeyword) == 0x28, "BGSKeyword size");

class BGSAction : public BGSKeyword
{
public:
    // Builds the keyword, replaces its form type, marks the form as initialised and takes the next action number.
    BGSAction()
    {
        formType = FormType::Action;
        SetFormFlag(true);
        index = g_nextActionIndex31e0170++;
    }
    ~BGSAction() override;  // 00

    std::uint32_t index;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(offsetof(BGSAction, index) == 0x28, "BGSAction::index offset");
static_assert(sizeof(BGSAction) == 0x30, "the allocation size the creator requests");
