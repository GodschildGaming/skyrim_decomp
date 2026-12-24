// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// TESLoadScreen: EXE_RTTI; the product named by the factory's type descriptor
// TESLoadScreen::conditions, loadNIFData, loadingText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header types the text as a plain BSFixedString
// TESLoadScreen::TESLoadScreen: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x340dd0 TESLoadScreen::ctor
// TESLoadScreen::LoadNIFData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class TESLoadScreen : public TESForm
{
public:
    struct LoadNIFData;

    // Starts with no conditions, model or text, records the form type and marks the form as initialised.
    TESLoadScreen() :
        loadNIFData(nullptr)
    {
        formType = FormType::LoadScreen;
        SetFormFlag(true);
    }
    ~TESLoadScreen() override;  // 00

    TESCondition conditions;   // 20
    LoadNIFData* loadNIFData;  // 28
    Unk20d030 loadingText;     // 30
};
static_assert(offsetof(TESLoadScreen, conditions) == 0x20, "TESLoadScreen::conditions offset");
static_assert(offsetof(TESLoadScreen, loadNIFData) == 0x28, "TESLoadScreen::loadNIFData offset");
static_assert(offsetof(TESLoadScreen, loadingText) == 0x30, "TESLoadScreen::loadingText offset");
static_assert(sizeof(TESLoadScreen) == 0x38, "the allocation size the creator requests");
