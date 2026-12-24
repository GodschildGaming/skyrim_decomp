// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the BGSMessage constructor body follows the merged unit for 0x3235f0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSMessage, icon, ownerQuest, menuButtons, flags, displayTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMessage::BGSMessage: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSMessage::ctor
// BGSMessage::MessageFlag, kMessageBox: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the flag used here
// BGSMenuIcon, TESQuest, BGSMessage::MESSAGEBOX_BUTTON: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// kDefaultDisplayTime: GUESS(low)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSMenuIcon;
class TESQuest;

class BGSMessage : public TESForm, public TESFullName, public TESDescription
{
public:
    struct MESSAGEBOX_BUTTON;

    enum MessageFlag : std::uint32_t
    {
        kMessageBox = 1
    };

    // Records the form type and starts as a message box with a display time of two and no icon or owner quest.
    BGSMessage()
    {
        formType = FormType::Message;
        icon = nullptr;
        flags = kMessageBox;
        displayTime = kDefaultDisplayTime;
        ownerQuest = nullptr;
    }
    ~BGSMessage() override;

    static constexpr std::uint32_t kDefaultDisplayTime = 2;

    BGSMenuIcon* icon;                             // 40
    TESQuest* ownerQuest;                          // 48
    BSSimpleList<MESSAGEBOX_BUTTON*> menuButtons;  // 50
    std::uint32_t flags;                           // 60
    std::uint32_t displayTime;                     // 64
};
static_assert(offsetof(BGSMessage, icon) == 0x40, "BGSMessage::icon offset");
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "BGSMessage::menuButtons offset");
static_assert(offsetof(BGSMessage, flags) == 0x60, "BGSMessage::flags offset");
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");
