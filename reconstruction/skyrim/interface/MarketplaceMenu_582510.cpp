// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: follows the merged FaderMenu::CreateMenu (reconstruction/unmapped/support/FaderMenu_92c590.cpp), with this menu's class; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x582510 MarketplaceMenu::CreateMenu
// CI hash: 0x582510 ?CreateMenu@MarketplaceMenu@@SAPEAV1@XZ
// Adapted bodies: CreateMenu, operator new, from FaderMenu in reconstruction/unmapped/support/FaderMenu_92c590.h and .cpp
#include "MarketplaceMenu_582510.h"

// Creates the menu on the interface heap, under memory context 0x46. The function at 0x91910 registers it as this menu's creator.
MarketplaceMenu* MarketplaceMenu::CreateMenu()
{
    FaderMemScope memScope(0x46u);
    return new MarketplaceMenu();
}
