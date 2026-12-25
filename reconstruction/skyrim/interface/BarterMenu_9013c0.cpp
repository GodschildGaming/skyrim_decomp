// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the script value and argument-list stand-ins follow Journal_SystemTab_9a74a0.h of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT), which follows the merged unit unmapped/support/DialogueMenu_92af00.h; the constructor from a truth value and FxResponseArgs::Add follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9013c0 BarterMenu::Function9013c0
// Adapted bodies: the compared function, shaped like Journal_SystemTab::Function9a74a0 in skyrim/interface/Journal_SystemTab_9a74a0.cpp of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT)
#include "BarterMenu_9013c0.h"

// Script callback of the barter menu: hands the selected item to the item card and answers with the card object; without a selected item it does not answer.
void BarterMenu::Function9013c0(const FxDelegateArgs& a_callArgs)
{
    BarterMenu* menu = static_cast<BarterMenu*>(a_callArgs.GetHandler());
    if (menu) {
        FxResponseArgs<1> responseArgs;
        ItemList::Item* item = menu->itemList->GetSelectedItem();
        if (item && item->data.objDesc) {
            menu->itemCard->Function9472c0(item->data.objDesc, false);
            responseArgs.Add(menu->itemCard->obj);
            a_callArgs.Respond(responseArgs);
        }
    }
}
