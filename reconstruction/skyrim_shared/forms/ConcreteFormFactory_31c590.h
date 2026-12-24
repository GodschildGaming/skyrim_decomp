// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSFootstep: EXE_RTTI; the product named by the factory's type descriptor
// BGSFootstep::BGSFootstep: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x31c730 BGSFootstep::ctor
// tag, impactSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSImpactDataSet;

class BGSFootstep : public TESForm
{
public:
    // Starts without a tag or an impact set and records the form type.
    BGSFootstep() :
        impactSet(nullptr)
    {
        formType = FormType::Footstep;
    }
    ~BGSFootstep() override;

    BSFixedString tag;            // 20
    BGSImpactDataSet* impactSet;  // 28
};
static_assert(offsetof(BGSFootstep, tag) == 0x20, "BGSFootstep::tag offset");
static_assert(offsetof(BGSFootstep, impactSet) == 0x28, "BGSFootstep::impactSet offset");
static_assert(sizeof(BGSFootstep) == 0x30, "the allocation size the creator requests");
