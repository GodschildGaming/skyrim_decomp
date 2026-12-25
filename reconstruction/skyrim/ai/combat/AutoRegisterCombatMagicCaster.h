// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original declarations of the classes the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoRegisterCombatMagicCaster, CombatInventoryItemMagic, CombatInventoryItemShout, CombatInventoryItemStaff, CombatInventoryItemPotion, CombatInventoryItemScroll, CombatInventoryItemMagicT: EXE_RTTI
// Item, Caster: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"

class CombatInventoryItemMagic;
class CombatInventoryItemShout;
class CombatInventoryItemStaff;
class CombatInventoryItemPotion;
class CombatInventoryItemScroll;
template <class Item, class Caster>
class CombatInventoryItemMagicT;

// Registers the creators of one magic caster and of the five kinds of inventory item that use it. The type
// information puts this template in an unnamed namespace; it is declared outside one here, because the
// constructor is only declared. The merged AutoRegisterCombatMagicCaster*Layout headers describe the same objects by
// layout only.
template <class Caster>
class AutoRegisterCombatMagicCaster :
    public AutoRegisterCombatObject<Caster>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemMagic, Caster>>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemShout, Caster>>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemStaff, Caster>>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemPotion, Caster>>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemScroll, Caster>>
{
public:
    AutoRegisterCombatMagicCaster();
};
