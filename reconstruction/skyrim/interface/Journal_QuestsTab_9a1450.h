// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through IMenu.h and GFxValue.h).
// Code origin: original reconstruction from the pinned image listing; the class and its bases come from the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Journal_QuestsTab, JournalTab: EXE_RTTI
// JournalTab::view, Journal_QuestsTab::unk18, Journal_QuestsTab::unk30, Journal_QuestsTab::Accept, CallbackProcessor, a_cbReg: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function99a1a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxValue.h"
#include "IMenu.h"

// One page of the journal.
class JournalTab : public FxDelegateHandler
{
public:
    ~JournalTab() override;

    GPtr<GFxMovieView> view;  // 10
};
static_assert(sizeof(JournalTab) == 0x18, "JournalTab size");

// guess: tells whether a gamepad is in use.
bool Function99a1a0();  // callee at 0x99a1a0, declared only

// The journal page that lists the quests.
class Journal_QuestsTab : public JournalTab
{
public:
    Journal_QuestsTab();  // compared: 0x9a1450
    ~Journal_QuestsTab() override;

    void Accept(CallbackProcessor* a_cbReg) override;  // 01

    GFxValue unk18;  // 18
    bool unk30;      // 30
};
static_assert(offsetof(Journal_QuestsTab, unk30) == 0x30, "Journal_QuestsTab::unk30 offset");
static_assert(sizeof(Journal_QuestsTab) == 0x38, "Journal_QuestsTab size");
