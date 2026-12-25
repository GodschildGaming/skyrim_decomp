// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; it follows BarterMenu::Function9013c0 in skyrim/interface/BarterMenu_9013c0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x943d80 InventoryMenu::Function943d80
// Adapted bodies: the compared function, from BarterMenu::Function9013c0 (skyrim/interface/BarterMenu_9013c0)
#include "InventoryMenu_943d80.h"

// Script callback of the inventory menu: hands the selected item to the item card and answers with the card object; without a selected item it does not answer.
void InventoryMenu::Function943d80(const FxDelegateArgs& a_callArgs)
{
    InventoryMenu* menu = static_cast<InventoryMenu*>(a_callArgs.GetHandler());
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
