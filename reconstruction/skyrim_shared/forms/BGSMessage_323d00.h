// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSMessage, TESFullName, TESDescription, BGSMessage::MESSAGEBOX_BUTTON, TESCondition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members the compared code does not touch are held as plain storage of their size
// BGSMessage::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); slot 0x5 (RE/B/BGSMessage.h)
// BGSMessage::icon, BGSMessage::ownerQuest, BGSMessage::menuButtons, BGSMessage::flags, BGSMessage::displayTime, MESSAGEBOX_BUTTON::text, MESSAGEBOX_BUTTON::conditions, BGSMenuIcon, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); icon at 0x40, menuButtons at 0x50
// TESCondition::~TESCondition, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor is the function at 0x4a6810
// TESFullName::unk08, TESDescription::unk08, ListIsEmpty, ListPopFront, a_list, first, second, button: GUESS(low); the two list helpers are written for this unit
// Obj3246a0, Obj3246a0::Clear, Obj3246a0::item, Obj3246a0::next: from unmapped/support/Obj3246a0.h, labelled there; it has the layout of a list node, and the list head of menuButtons is declared with it
// BSFixedString, BSFixedString::~BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "declarations/TESForm.h"
#include "unmapped/support/Obj3246a0.h"

class BGSMenuIcon;
class TESQuest;

class TESCondition
{
public:
    ~TESCondition();  // compared callee: 0x4a6810

    void* head;  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class BGSMessage : public TESForm, public TESFullName, public TESDescription
{
public:
    struct MESSAGEBOX_BUTTON
    {
        BSFixedString text;        // 00
        TESCondition  conditions;  // 08
    };

    void ClearData() override;  // 05

    BGSMenuIcon*  icon;         // 40
    TESQuest*     ownerQuest;   // 48
    Obj3246a0     menuButtons;  // 50
    std::uint32_t flags;        // 60
    std::uint32_t displayTime;  // 64
};
static_assert(offsetof(BGSMessage, icon) == 0x40, "BGSMessage::icon offset");
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "BGSMessage::menuButtons offset");
static_assert(sizeof(BGSMessage::MESSAGEBOX_BUTTON) == 0x10, "BGSMessage::MESSAGEBOX_BUTTON size");
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");
