// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// TESWordOfPower: EXE_RTTI; the product named by the factory's type descriptor
// translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header types it as a plain BSFixedString
// TESWordOfPower::TESWordOfPower: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x388ae0 TESWordOfPower::ctor
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class TESWordOfPower : public TESForm, public TESFullName
{
public:
    // Both texts set themselves up; records the form type.
    TESWordOfPower()
    {
        formType = FormType::WordOfPower;
    }
    ~TESWordOfPower() override;

    Unk20d030 translation;  // 30
};
static_assert(offsetof(TESWordOfPower, translation) == 0x30, "TESWordOfPower::translation offset");
static_assert(sizeof(TESWordOfPower) == 0x38, "the allocation size the creator requests");
