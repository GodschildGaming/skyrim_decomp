// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; it follows BarterMenu::Function9013c0 in skyrim/interface/BarterMenu_9013c0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92fa10 GiftMenu::Function92fa10
// Adapted bodies: the compared function, from BarterMenu::Function9013c0 (skyrim/interface/BarterMenu_9013c0)
#include "GiftMenu_92fa10.h"

// Script callback of the gift menu: hands the selected item to the item card and answers with the card object; without a selected item it does not answer.
void GiftMenu::Function92fa10(const FxDelegateArgs& a_callArgs)
{
    GiftMenu* menu = static_cast<GiftMenu*>(a_callArgs.GetHandler());
    if (menu) {
        FxResponseArgs<1> responseArgs;
        InventoryEntryData* entry = menu->itemList->Function905370();
        if (entry) {
            menu->itemCard->Function9472c0(entry, false);
            responseArgs.Add(menu->itemCard->obj);
            a_callArgs.Respond(responseArgs);
        }
    }
}
