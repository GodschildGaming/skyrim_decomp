// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x9ac480 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-in for IMenu (needs GFxMovieView slot 0x26).
// JournalMenu, JournalMenu::PostDisplay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI3DSceneManager, UI3DSceneManager::Render: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuEventHandler, BSSystemEvent: EXE_RTTI
// BSTEventSink::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler::unk0C, JournalMenu::unk48, JournalMenu::Function9ad230: GUESS(low)
// GFxMovieView, IMenu, g_ui3DSceneManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTEventSink.h"

class BSSystemEvent;

class GFxMovieView
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Display();  // 26 (offset 0x130)
};

class UI3DSceneManager
{
public:
    void Render(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);  // external
};

extern UI3DSceneManager* g_ui3DSceneManager;  // external

class IMenu
{
public:
    virtual ~IMenu();  // 00
    virtual void Accept(void* a_processor);  // 01
    virtual void PostCreate();  // 02
    virtual void Unk_03();  // 03
    virtual std::int32_t ProcessMessage(void* a_message);  // 04
    virtual void AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05
    virtual void PostDisplay();  // 06
    virtual void PreDisplay();  // 07
    virtual void RefreshPlatform();  // 08

    std::uint8_t unknown08[0x8];   // 08
    GFxMovieView* uiMovie;         // 10
    std::int8_t depthPriority;     // 18
    std::uint32_t menuFlags;       // 1C
    std::uint32_t inputContext;    // 20
    void* fxDelegate;              // 28
};
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// Handles the input events of an open menu. Only the destructor is declared of its virtuals.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();  // 00

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// The journal: quests, statistics and the system page.
class JournalMenu : public IMenu, public MenuEventHandler, public BSTEventSink<BSSystemEvent>
{
public:
    virtual void PostDisplay() override;  // compared: 0x9ac480
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* incoming, BSTEventSource<BSSystemEvent>* sender) override;  // compared: 0x9ad160

    void Function9ad230();  // callee at 0x9ad230, declared only

    std::uint8_t unk48[0xA0];  // 48
};
static_assert(sizeof(JournalMenu) == 0xE8, "JournalMenu size");
