// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; it is shaped like Journal_SystemTab::Function9a74a0 in skyrim/interface/Journal_SystemTab_9a74a0.cpp of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header
// CraftingSubMenus::EnchantConstructMenu: EXE_RTTI STANDIN; the compared function is registered as a script callback by the menu's virtual function 0x91e050
// CraftingSubMenus, Category, Disenchant, craftItemPreview, currentCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, FxResponseArgs, FxResponseArgsBase, FxDelegateArgs, FxDelegateHandler, InventoryEntryData: from skyrim/interface/BarterMenu_9013c0.h, labelled there
// CraftingSubMenus::EnchantConstructMenu::Function91ef00, a_callArgs, responseArgs, menu, unk10, unk1A8: GUESS(low)
#pragma once

#include "AlchemyMenu_91edd0.h"

namespace CraftingSubMenus
{
    // The enchanting page of the crafting menu; most bases and members are left out.
    class EnchantConstructMenu : public FxDelegateHandler
    {
    public:
        enum class Category : std::uint32_t
        {
            Disenchant = 0,
        };

        static void Function91ef00(const FxDelegateArgs& a_callArgs);  // compared: 0x91ef00

        std::uint8_t        unk10[0x190];      // 10
        InventoryEntryData* craftItemPreview;  // 1A0
        std::uint8_t        unk1A8[0x64];      // 1A8
        Category            currentCategory;   // 20C
    };
    static_assert(offsetof(EnchantConstructMenu, craftItemPreview) == 0x1A0, "EnchantConstructMenu::craftItemPreview offset");
    static_assert(offsetof(EnchantConstructMenu, currentCategory) == 0x20C, "EnchantConstructMenu::currentCategory offset");
}
