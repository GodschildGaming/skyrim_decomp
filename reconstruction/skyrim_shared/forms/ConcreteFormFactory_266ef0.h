// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSTalkingActivator: EXE_RTTI; the product named by the factory's type descriptor
// BGSTalkingActivator::tempRef, BGSTalkingActivator::voiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTalkingActivator::BGSTalkingActivator: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x2670d0 BGSTalkingActivator::ctor
// InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSVoiceType, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSVoiceType;

class BGSTalkingActivator : public TESObjectACTI
{
public:
    // Builds the activator, records the form type, clears the voice type and resets the activator data.
    BGSTalkingActivator()
    {
        formType = FormType::TalkingActivator;
        voiceType = nullptr;
        TESObjectACTI::InitializeData();
    }
    ~BGSTalkingActivator() override;
    void InitializeData() override;

    TESObjectREFR* tempRef;   // C8
    BGSVoiceType* voiceType;  // D0
};
static_assert(offsetof(BGSTalkingActivator, tempRef) == 0xC8, "BGSTalkingActivator::tempRef offset");
static_assert(offsetof(BGSTalkingActivator, voiceType) == 0xD0, "BGSTalkingActivator::voiceType offset");
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "the allocation size the creator requests");
