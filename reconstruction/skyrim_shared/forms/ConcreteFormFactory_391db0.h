// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSKeyword: EXE_RTTI; the product named by the factory's type descriptor
// BGSKeyword::BGSKeyword: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x391f50 BGSKeyword::ctor
// formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSKeyword : public TESForm
{
public:
    // Starts without an editor id, records the form type and sets the record flag of an initialised form.
    BGSKeyword()
    {
        formType = FormType::Keyword;
        SetFormFlag(true);
    }
    ~BGSKeyword() override;

    BSFixedString formEditorID;  // 20
};
static_assert(offsetof(BGSKeyword, formEditorID) == 0x20, "BGSKeyword::formEditorID offset");
static_assert(sizeof(BGSKeyword) == 0x28, "the allocation size the creator requests");
