// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: follows the merged FaderMenu::CreateMenu (reconstruction/unmapped/support/FaderMenu_92c590.cpp), with this menu's class; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceMenu: EXE_RTTI; the table the constructor installs names the class and its bases
// unk40, unk48, unk4A, unk50: GUESS(low)
// CreateMenu: GUESS(low); the CrashLogger PDB gives this name to the same function of FaderMenu
// IMenu, FaderMemScope, FaderUiHeap, g_faderUiHeap: from unmapped/support/FaderMenu_92c590.h, labelled there
// Adapted bodies: CreateMenu, operator new, from FaderMenu in reconstruction/unmapped/support/FaderMenu_92c590.h and .cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GFxFunctionHandler_57b3d0.h"
#include "../../unmapped/support/FaderMenu_92c590.h"

// The merged MarketplaceMenu in unmapped/support/MarketplaceMenu_582370.h declares only a nested class: no bases, members or constructor.
class MarketplaceMenu : public IMenu, public GFxFunctionHandler
{
public:
    MarketplaceMenu();            // callee at 0x57ec70, declared only
    ~MarketplaceMenu() override;  // declared only

    static void* operator new(std::size_t a_size) { return g_faderUiHeap->GetMem(a_size, 0u); }
    static void operator delete(void* a_ptr);  // callee at 0x1216b0, declared only

    static MarketplaceMenu* CreateMenu();  // compared: 0x582510

    void* unk40;          // 40
    std::uint16_t unk48;  // 48
    std::uint16_t unk4A;  // 4A
    void* unk50;          // 50
};
static_assert(offsetof(MarketplaceMenu, unk50) == 0x50, "MarketplaceMenu::unk50 offset");
static_assert(sizeof(MarketplaceMenu) == 0x58, "MarketplaceMenu size");
