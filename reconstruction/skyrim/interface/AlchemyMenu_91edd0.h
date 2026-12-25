// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; it is shaped like Journal_SystemTab::Function9a74a0 in skyrim/interface/Journal_SystemTab_9a74a0.cpp of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxValue::operator=, from Journal_SystemTab_9a74a0.h of the open pull request 4096 (commit 7d97c9fb04, same contributor, MIT) and shaped like the assignment in unmapped/support/DialogueMenu_92af00.h
// CraftingSubMenus::AlchemyMenu: EXE_RTTI STANDIN; the compared function is registered as a script callback by the menu's virtual function 0x91dba0
// CraftingSubMenus, CraftingSubMenus::AlchemyMenu::resultPotionEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, FxResponseArgs, FxResponseArgsBase, FxDelegateArgs, FxDelegateHandler, InventoryEntryData: from skyrim/interface/BarterMenu_9013c0.h, labelled there
// CraftingSubMenus::AlchemyMenu::Function91edd0, a_callArgs, responseArgs, menu, unk10: GUESS(low)
#pragma once

#include "BarterMenu_9013c0.h"

// Gives back the old reference, copies the value and takes a new reference when it is managed.
// inline: the callbacks at 0x91edd0 and 0x91ef00 contain this body; the merged unit unmapped/support/FreeFunction_5759c0 is the separate copy.
inline GFxValue& GFxValue::operator=(const GFxValue& a_rhs)
{
    if (TestValueBit(_type, kManagedBitIndex)) {
        _objectInterface->ObjectRelease(this, _value.obj);
        _objectInterface = nullptr;
    }
    _type = a_rhs._type;
    _value = a_rhs._value;
    if (TestValueBit(_type, kManagedBitIndex)) {
        _objectInterface = a_rhs._objectInterface;
        _objectInterface->ObjectAddRef(this, _value.obj);
    }
    return *this;
}

namespace CraftingSubMenus
{
    // The alchemy page of the crafting menu; the bases and members between the handler and the potion are left out.
    class AlchemyMenu : public FxDelegateHandler
    {
    public:
        static void Function91edd0(const FxDelegateArgs& a_callArgs);  // compared: 0x91edd0

        std::uint8_t        unk10[0x160];       // 10
        InventoryEntryData* resultPotionEntry;  // 170
    };
    static_assert(offsetof(AlchemyMenu, resultPotionEntry) == 0x170, "AlchemyMenu::resultPotionEntry offset");
}
