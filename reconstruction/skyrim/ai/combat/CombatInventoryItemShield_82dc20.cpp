// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; declarations from an included merged header).
// Code origin: adapted from the merged unit skyrim/ai/combat/CombatInventoryItemOneHandedBlock_82e0e0 (0x82e0e0): same constructor for another item class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x82dc20 CombatInventoryItemShield::ctor
// CI hash: 0x82dc20 ??0CombatInventoryItemShield@@QEAA@PEAVTESForm@@MM@Z
// Adapted bodies: CombatInventoryItemShield::CombatInventoryItemShield from reconstruction/skyrim/ai/combat/CombatInventoryItemOneHandedBlock_82e0e0.cpp
#include "CombatInventoryItemShield_82dc20.h"

// Constructs the base and keeps the item's maximum range.
CombatInventoryItemShield::CombatInventoryItemShield(TESForm* a_item, float a_itemScore, float a_maxRange) :
    CombatInventoryItem(a_item, a_itemScore)
{
    maxRange = a_maxRange;
}
