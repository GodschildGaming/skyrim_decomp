// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QuickSaveLoadHandler, QuickSaveLoadHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24); slot 7 of the class vftable
// InputEvent, InputEvent::~InputEvent, InputEvent::HasIDCode, InputEvent::QUserEvent, IDEvent, ButtonEvent, a_event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent::userEvent, IDEvent::idCode, ButtonEvent::value, ButtonEvent::heldDownSecs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ButtonEvent::IsDown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name is NG's, the test follows the listing, which accepts any value other than zero
// MenuEventHandler, MenuEventHandler::~MenuEventHandler, MenuEventHandler::CanProcess, MenuEventHandler::ProcessKinect, MenuEventHandler::ProcessThumbstick, MenuEventHandler::ProcessMouseMove, MenuEventHandler::ProcessButton, KinectEvent, ThumbstickEvent, MouseMoveEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has two more slots than NG in front of ProcessKinect
// MenuEventHandler::Slot02, MenuEventHandler::Slot03: GUESS(low); virtual slots whose names are unknown
// UserEvents, UserEvents::quicksave, UserEvents::quickload: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/U/UserEvents.h
// UI, UI::numPausesGame, UI::GameIsPaused: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/U/UI.h
// BGSSaveLoadManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the callees are declared
// BGSSaveLoadManager::Function6231f0, BGSSaveLoadManager::Function623310, BGSSaveLoadManager::Function625850, a_arg1, a_flags: GUESS(low); placeholder names, the last one as in the merged unit skyrim/interface/UISaveLoadManager_990270.h
// g_userEvents32048d0, g_ui219e5c0, g_saveLoadManager3223e60: GUESS(low); the globals as most merged units name them
// kQuickSaveRequest, kQuickLoadRequest: GUESS(low); request codes the handler passes on
// InputEvent::unk0C, IDEvent::unk24, MenuEventHandler::unk08, UserEvents::unk00, UI::unk00: GUESS(low)
// operator==, a_lhs, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the string comparison NG declares as a friend of BSFixedString
// BSFixedString, BSFixedString::value: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

// Pooled strings are equal when they share their text.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs.value == a_rhs.value;
}

class KinectEvent;
class ThumbstickEvent;
class MouseMoveEvent;

class InputEvent
{
public:
    virtual ~InputEvent();                            // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(offsetof(IDEvent, idCode) == 0x20, "IDEvent::idCode offset");
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class ButtonEvent : public IDEvent
{
public:
    // True on the first report of a press: a value and no hold time yet.
    bool IsDown() const { return value != 0.0f && heldDownSecs == 0.0f; }

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();                               // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;          // 01
    virtual void Slot02();                                     // 02
    virtual void Slot03();                                     // 03
    virtual bool ProcessKinect(KinectEvent* a_event);          // 04
    virtual bool ProcessThumbstick(ThumbstickEvent* a_event);  // 05
    virtual bool ProcessMouseMove(MouseMoveEvent* a_event);    // 06
    virtual bool ProcessButton(ButtonEvent* a_event);          // 07

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class UserEvents
{
public:
    std::uint8_t  unk00[0xC8];  // 00
    BSFixedString quicksave;    // C8
    BSFixedString quickload;    // D0
};
static_assert(offsetof(UserEvents, quicksave) == 0xC8, "UserEvents::quicksave offset");
static_assert(offsetof(UserEvents, quickload) == 0xD0, "UserEvents::quickload offset");

class UI
{
public:
    // True while an open menu pauses the game.
    bool GameIsPaused() const { return numPausesGame > 0; }

    std::uint8_t  unk00[0x160];   // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

class BGSSaveLoadManager
{
public:
    bool Function6231f0(bool a_arg1);            // compared callee: 0x6231f0
    bool Function623310();                       // compared callee: 0x623310
    void Function625850(std::uint32_t a_flags);  // compared callee: 0x625850
};

extern UserEvents*         g_userEvents32048d0;
extern UI*                 g_ui219e5c0;
extern BGSSaveLoadManager* g_saveLoadManager3223e60;

constexpr std::uint32_t kQuickSaveRequest = 0xF0000200;
constexpr std::uint32_t kQuickLoadRequest = 0xD0000400;

class QuickSaveLoadHandler : public MenuEventHandler
{
public:
    bool CanProcess(InputEvent* a_event) override;      // 01
    bool ProcessButton(ButtonEvent* a_event) override;  // 07
};
