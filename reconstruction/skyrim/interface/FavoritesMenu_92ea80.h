// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included headers; the pinned image listing).
// Code origin: follows the merged FaderMenu::CreateMenu (reconstruction/unmapped/support/FaderMenu_92c590.cpp), with this menu's class; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu: EXE_RTTI; the tables the constructor installs name the class and its bases
// root, favorites, unk70, pcControlsReady, isVampire: CRASHLOGGER_PDB(59818@2026.10.24)
// unk74: GUESS(low)
// CreateMenu: GUESS(low); the CrashLogger PDB gives this name to the same function of FaderMenu
// IMenu, FaderMemScope, FaderUiHeap, g_faderUiHeap: from unmapped/support/FaderMenu_92c590.h, labelled there
// Adapted bodies: CreateMenu, operator new, from FaderMenu in reconstruction/unmapped/support/FaderMenu_92c590.h and .cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "MenuEventHandlerLayout.h"
#include "../../bscore/BSTArray.h"
#include "../../bsscaleform/GFxValue.h"
#include "../../unmapped/support/FaderMenu_92c590.h"

// The merged FavoritesMenu in skyrim/interface/FavoritesMenu_92e930.h has neither this function nor a heap interface that can hand out a block.
class FavoritesMenu : public IMenu, public ResearchLayouts::MenuEventHandlerLayout
{
public:
    FavoritesMenu();            // callee at 0x92c660, declared only
    ~FavoritesMenu() override;  // declared only

    static void* operator new(std::size_t a_size) { return g_faderUiHeap->GetMem(a_size, 0u); }
    static void operator delete(void* a_ptr);  // callee at 0x1216b0, declared only

    static FavoritesMenu* CreateMenu();  // compared: 0x92ea80

    GFxValue root;              // 40
    BSTArray<void*> favorites;  // 58, the element type is not declared here
    std::uint16_t unk70;        // 70
    bool pcControlsReady;       // 72
    bool isVampire;             // 73
    std::uint32_t unk74;        // 74
};
static_assert(offsetof(FavoritesMenu, favorites) == 0x58, "FavoritesMenu::favorites offset");
static_assert(offsetof(FavoritesMenu, isVampire) == 0x73, "FavoritesMenu::isVampire offset");
static_assert(sizeof(FavoritesMenu) == 0x78, "FavoritesMenu size");
