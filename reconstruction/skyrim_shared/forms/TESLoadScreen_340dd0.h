// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLoadScreen, LoadNIFData, conditions, loadNIFData, loadingText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header types the text as a plain BSFixedString
// TESLoadScreen::TESLoadScreen: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESLoadScreen::ctor
// TESCondition, head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESConditionItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "BGSColorForm_31b4c0.h"

struct TESConditionItem;

class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();

    TESConditionItem* head;  // 0
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class TESLoadScreen : public TESForm
{
public:
    struct LoadNIFData;

    TESLoadScreen();  // compared: 0x340dd0
    ~TESLoadScreen() override;

    TESCondition conditions;   // 20
    LoadNIFData* loadNIFData;  // 28
    Unk20d030 loadingText;     // 30
};
static_assert(offsetof(TESLoadScreen, conditions) == 0x20, "TESLoadScreen::conditions offset");
static_assert(offsetof(TESLoadScreen, loadNIFData) == 0x28, "TESLoadScreen::loadNIFData offset");
static_assert(offsetof(TESLoadScreen, loadingText) == 0x30, "TESLoadScreen::loadingText offset");
static_assert(sizeof(TESLoadScreen) == 0x38, "TESLoadScreen size");
