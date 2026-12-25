// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through skyrim_shared/forms/TESForm.h, whose exposure line names its other sources; a CC0-1.0 sibling, for the bit test).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dc10 EnchantmentItem::InitItemImpl
// CI hash: 0x14dc10 ?InitItemImpl@EnchantmentItem@@UEAAXXZ
// Adapted bodies: TestBit, treated as adapted: it resembles the sibling bit-test helper cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#include "EnchantmentItem_14dc10.h"

// Finishes loading once: prepares the base item, then resolves the base enchantment and the list of
// worn restrictions from their form IDs.
void EnchantmentItem::InitItemImpl()
{
    if (!TestBit(formFlags, kInitializedBit)) {
        MagicItemView::InitItemImpl();
        baseEnchantment = ResolveLink(this, baseEnchantment);
        wornRestrictions = ResolveLink(this, wornRestrictions);
    }
}
