// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSDebris: EXE_RTTI; the product named by the factory's type descriptor
// BGSDebris::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebris::BGSDebris: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x25eb30 BGSDebris::ctor
// BGSPreloadable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot04: GUESS(low); a virtual slot whose name is unknown
// BGSDebrisData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

struct BGSDebrisData;

class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Slot04() = 0;                              // 04
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

class BGSDebris : public TESForm, public BGSPreloadable
{
public:
    // Starts with an empty list of debris models and records the form type.
    BGSDebris()
    {
        formType = FormType::Debris;
    }
    ~BGSDebris() override;   // 00
    void Slot04() override;  // 04 of BGSPreloadable

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris::data offset");
static_assert(sizeof(BGSDebris) == 0x38, "the allocation size the creator requests");
