// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the menu stand-ins follow the merged skyrim/interface/BarterMenu_904bb0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MenuArray9004c0::~MenuArray9004c0, after BSTArray::~BSTArray in the merged bscore/BSTArray.h, which cites CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT)
// IMenu, BarterMenu: EXE_RTTI STANDIN; only the members the compared code uses are declared
// BarterMenu::itemList, BarterMenu::itemCard, BarterMenu::bottomBar, BarterMenu::root, BarterMenu::unk60, BarterMenu::unk80, BarterMenu::unk98, ItemList, ItemCard, BottomBar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header places them at the same offsets
// BarterMenu::~BarterMenu: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the function BarterMenu::dtor_impl
// UIBlurManager, UIBlurManager::DecrementBlurCount: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; names of the callee
// Global219ded8, Global219ded8::Function1c2b70: GUESS(low) STANDIN; named after the addresses, as in the merged skyrim/interface/BarterMenu_904bb0.h
// g_global219ded8, g_global3230018, IMenu::unk08: GUESS(low); offsets from the image, purposes unknown
// MenuArray9004c0, MenuArray9004c0::GetData: GUESS(low) STANDIN; an engine array of unknown elements; the shared BSTArray reads its block without an accessor, which these destructors do not
// BSTArrayHeapAllocator, BSTArrayBase, GFxValue: from bscore/BSTArray.h and bsscaleform/GFxValue.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GFxValue.h"

struct BottomBar;
struct ItemCard;
struct ItemList;

class Global219ded8
{
public:
    void Function1c2b70();  // callee at 0x1c2b70
};

class UIBlurManager
{
public:
    void DecrementBlurCount();  // callee at 0x98caa0
};

extern Global219ded8* g_global219ded8;
extern UIBlurManager* g_global3230018;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// An engine array whose elements need no destructor of their own.
class MenuArray9004c0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Gives the block back when there is one; the bases are destroyed after that.
    ~MenuArray9004c0()
    {
        if (GetData()) {
            Free();
            size = 0;
        }
    }

    // The first element, or null while there is no block.
    void* GetData() const { return data; }
};
static_assert(sizeof(MenuArray9004c0) == 0x18, "MenuArray9004c0 size");

class BarterMenu : public IMenu
{
public:
    ~BarterMenu() override;  // compared: 0x9004c0

    ItemList*       itemList;     // 30
    ItemCard*       itemCard;     // 38
    BottomBar*      bottomBar;    // 40
    GFxValue        root;         // 48
    std::uint8_t    unk60[0x20];  // 60
    MenuArray9004c0 unk80;        // 80
    std::uint8_t    unk98[0x10];  // 98
};
static_assert(offsetof(BarterMenu, root) == 0x48, "root offset");
static_assert(offsetof(BarterMenu, unk80) == 0x80, "unk80 offset");
static_assert(sizeof(BarterMenu) == 0xA8, "BarterMenu size");
