// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; it follows BarterMenu::Function9013c0 in skyrim/interface/BarterMenu_9013c0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header
// GiftMenu: EXE_RTTI STANDIN; the compared function is registered as a script callback by the menu's virtual function 0x92f6b0
// GiftMenu::root, GiftMenu::itemList, GiftMenu::itemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, FxResponseArgs, FxResponseArgsBase, FxDelegateArgs, FxDelegateHandler, IMenu, ItemList, ItemCard, InventoryEntryData: from skyrim/interface/BarterMenu_9013c0.h, labelled there
// GiftMenu::Function92fa10, a_callArgs, responseArgs, menu, entry: GUESS(low)
#pragma once

#include "BarterMenu_9013c0.h"

class GiftMenu : public IMenu
{
public:
    static void Function92fa10(const FxDelegateArgs& a_callArgs);  // compared: 0x92fa10

    GFxValue  root;      // 30
    ItemList* itemList;  // 48
    ItemCard* itemCard;  // 50
};
static_assert(offsetof(GiftMenu, itemList) == 0x48, "GiftMenu::itemList offset");
static_assert(offsetof(GiftMenu, itemCard) == 0x50, "GiftMenu::itemCard offset");
