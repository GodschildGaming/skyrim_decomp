// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; it is shaped like Journal_SystemTab::Function9a74a0 in skyrim/interface/Journal_SystemTab_9a74a0.cpp of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91ef00 CraftingSubMenus::EnchantConstructMenu::Function91ef00
// Adapted bodies: the compared function, shaped like Journal_SystemTab::Function9a74a0 in skyrim/interface/Journal_SystemTab_9a74a0.cpp of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT)
#include "EnchantConstructMenu_91ef00.h"

// Script callback of the enchanting page: answers whether there is no item preview or the disenchant category is open.
void CraftingSubMenus::EnchantConstructMenu::Function91ef00(const FxDelegateArgs& a_callArgs)
{
    EnchantConstructMenu* menu = static_cast<EnchantConstructMenu*>(a_callArgs.GetHandler());
    FxResponseArgs<1> responseArgs;
    responseArgs.Add(GFxValue(!menu->craftItemPreview || menu->currentCategory == Category::Disenchant));
    a_callArgs.Respond(responseArgs);
}
