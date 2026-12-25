// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol-file names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModManagerData, IUIMessageData: EXE_RTTI; the class whose vftable the compared code stores
// UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModManagerData::Request, ModManagerData::unk10, IUIMessageData::unk08, IUIMessageData::unk09, BSFixedString::text: GUESS(low)
// MenuNames9a7610, MenuNames9a7610::unk000, MenuNames9a7610::modManager, g_menuNames21a05c8: GUESS(low) STANDIN; the interface strings
// g_uiMessageQueue21a05c0: GUESS(low); the name the merged header skyrim/interface/UISaveLoadManager_990820.h uses
// FxDelegateArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the argument of a callback the main menu script calls; declared only
// a_menu, a_type, a_data, a_size, a_params: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class FxDelegateArgs;

struct BSFixedString
{
    const char* text;  // 00
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

class IUIMessageData
{
public:
    IUIMessageData() :
        unk08(0), unk09(0)
    {}
    virtual ~IUIMessageData();  // 00

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

class ModManagerData : public IUIMessageData
{
public:
    ModManagerData() :
        unk10(true)
    {}
    ~ModManagerData() override;  // 00

    static void Request(const FxDelegateArgs& a_params);  // compared: 0x9a7610

    bool unk10;  // 10
};
static_assert(offsetof(ModManagerData, unk10) == 0x10, "ModManagerData::unk10 offset");
static_assert(sizeof(ModManagerData) == 0x18, "ModManagerData size");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menu, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

struct MenuNames9a7610
{
    std::uint8_t  unk000[0x190];  // 000
    BSFixedString modManager;     // 190
};
static_assert(offsetof(MenuNames9a7610, modManager) == 0x190, "MenuNames9a7610::modManager offset");

extern UIMessageQueue*  g_uiMessageQueue21a05c0;
extern MenuNames9a7610* g_menuNames21a05c8;
