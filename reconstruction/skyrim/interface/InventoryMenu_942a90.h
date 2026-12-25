// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class and its callees follow skyrim/interface/InventoryMenu_946460.h of pull request 4119 at a9ff0c2244, same contributor, MIT
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the array and script value destructors stand in the included headers
// InventoryMenu: EXE_RTTI STANDIN; only the members the compared code uses are declared
// InventoryMenu::root, itemList, itemCard, bottomBar, InventoryMenu::unk60, InventoryMenu::unk78: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header places them at the same offsets
// ControlMap, ControlMap::PopInputContext: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; names of the callee
// UserEvents, INPUT_CONTEXT_ID, kMenuMode, kItemMenu, kInventory, a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the input contexts the destructor leaves are declared
// Manager676030, Manager676030::Function197870: GUESS(low) STANDIN; the type the merged skyrim_shared/actors/Character_676030.h gives this global
// g_controlMap31a5690, g_219e5e8, InventoryMenu::~InventoryMenu: GUESS(low)
// IMenu, ItemList, ItemCard, BottomBar, UIBlurManager, g_global3230018, SendHUDMessage, kModeName196f478, MenuArray9004c0, GFxValue: from skyrim/interface/GiftMenu_92ec70.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GiftMenu_92ec70.h"

struct UserEvents
{
    enum INPUT_CONTEXT_ID : std::uint32_t
    {
        kMenuMode = 1,
        kItemMenu = 3,
        kInventory = 4
    };
};

class ControlMap
{
public:
    bool PopInputContext(std::uint32_t a_context);  // callee at 0xcef980
};

class Manager676030
{
public:
    void Function197870(bool);  // callee at 0x197870; its purpose and what the flag means are unknown
};

extern ControlMap*    g_controlMap31a5690;
extern Manager676030* g_219e5e8;

class InventoryMenu : public IMenu
{
public:
    ~InventoryMenu() override;  // compared: 0x942a90

    GFxValue        root;         // 30
    ItemList*       itemList;     // 48
    ItemCard*       itemCard;     // 50
    BottomBar*      bottomBar;    // 58
    MenuArray9004c0 unk60;        // 60
    std::uint8_t    unk78[0x10];  // 78
};
static_assert(offsetof(InventoryMenu, root) == 0x30, "root offset");
static_assert(offsetof(InventoryMenu, unk60) == 0x60, "unk60 offset");
static_assert(sizeof(InventoryMenu) == 0x88, "InventoryMenu size");
