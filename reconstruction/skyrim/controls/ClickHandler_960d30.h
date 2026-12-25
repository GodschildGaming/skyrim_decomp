// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClickHandler, ClickHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24); slot 7 of the class vftable
// MenuCursor, MenuCursor::cursorPosX, MenuCursor::cursorPosY: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MenuCursor.h
// InterfaceStrings, InterfaceStrings::topMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/InterfaceStrings.h
// MouseMessageSource3210e30, MouseMessageSource3210e30::Function1172c40, g_mouseMessageSource3210e30, g_menuCursor3210e38, a_kind, a_device, a_posX, a_posY, a_wheel, a_extra: GUESS(low); named as in the merged unit skyrim/interface/MenuControls_960320.h, with the pointer result this caller passes on
// Function116eca0, a_menuName, a_message: GUESS(low); a placeholder name; the merged unit skyrim/controls/DirectionHandler_961f70.h models the callee as a list member, but its first argument here is the menu name NG places at 0xD0
// g_interfaceStrings21a05c8: GUESS(low); the global as most merged units name it
// kMenuMemoryContext, kMouseDown, kMouseUp: GUESS(low); codes the handler passes on
// IsReleased, a_button: GUESS(low)
// MenuCursor::unk00, InterfaceStrings::unk00, context, handled, cursor, posY, posX, kind, strings: GUESS(low)
// BSFixedString, ButtonEvent, InputEvent, MenuEventHandler, a_event: from QuickSaveLoadHandler_961dd0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "QuickSaveLoadHandler_961dd0.h"

class MenuCursor
{
public:
    std::uint32_t unk00;       // 00
    float         cursorPosX;  // 04
    float         cursorPosY;  // 08
};
static_assert(offsetof(MenuCursor, cursorPosY) == 0x8, "MenuCursor::cursorPosY offset");

class InterfaceStrings
{
public:
    std::uint8_t  unk00[0xD0];  // 00
    BSFixedString topMenu;      // D0
};
static_assert(offsetof(InterfaceStrings, topMenu) == 0xD0, "InterfaceStrings::topMenu offset");

class MouseMessageSource3210e30
{
public:
    void* Function1172c40(std::uint32_t a_kind, std::uint32_t a_device, float a_posX, float a_posY, float a_wheel, std::uint32_t a_extra);  // compared callee: 0x1172c40
};

void Function116eca0(const BSFixedString& a_menuName, void* a_message);  // compared callee: 0x116eca0

extern MouseMessageSource3210e30* g_mouseMessageSource3210e30;
extern MenuCursor*                g_menuCursor3210e38;
extern InterfaceStrings*          g_interfaceStrings21a05c8;

constexpr std::uint32_t kMenuMemoryContext = 0x46;
constexpr std::uint32_t kMouseDown = 2;
constexpr std::uint32_t kMouseUp = 3;

// True when the button was let go: no value left, and a hold time recorded.
inline bool IsReleased(const ButtonEvent& a_button)
{
    return a_button.value == 0.0f && a_button.heldDownSecs >= 0.0f;
}

class ClickHandler : public MenuEventHandler
{
public:
    bool CanProcess(InputEvent* a_event) override;      // 01
    bool ProcessButton(ButtonEvent* a_event) override;  // 07
};
