// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1540, 0x17a1550, 0x17a1560, 0x17a1570, 0x17a1580); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMelee, CombatInventoryItemOneHandedBlock, CombatInventoryItemRanged, CombatInventoryItemShield, CombatInventoryItemTorch: EXE_RTTI
// GetCombatInventoryItemMeleeClassKey_82fad0, GetCombatInventoryItemOneHandedBlockClassKey_82fb50, GetCombatInventoryItemRangedClassKey_82fbd0, GetCombatInventoryItemShieldClassKey_82fc50, GetCombatInventoryItemTorchClassKey_82fcd0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryTable_ad750.h"

#include <cstdint>

class CombatInventoryItemMelee;

// Returns the key made from the class name. The merged CombatInventoryItemMelee_82fad0.h declares it as CombatInventoryItemMelee::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatInventoryItemMeleeClassKey_82fad0();  // 0x82fad0, declared only

class CombatInventoryItemOneHandedBlock;

// Returns the key made from the class name. The merged Owner82fb50.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatInventoryItemOneHandedBlockClassKey_82fb50();  // 0x82fb50, declared only

class CombatInventoryItemRanged;

// Returns the key made from the class name. The merged CombatInventoryItemRanged_82fbd0.h declares it as CombatInventoryItemRanged::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatInventoryItemRangedClassKey_82fbd0();  // 0x82fbd0, declared only

class CombatInventoryItemShield;

// Returns the key made from the class name. The merged CombatInventoryItemShield_82fc50.h declares it as CombatInventoryItemShield::GetClassType;
// it cannot be included beside the headers of the other classes here, which repeat its helper class.
std::uint32_t GetCombatInventoryItemShieldClassKey_82fc50();  // 0x82fc50, declared only

class CombatInventoryItemTorch;

// Returns the key made from the class name. The merged Owner82fcd0.h declares it as
// a member that needs an object; the call here has none.
std::uint32_t GetCombatInventoryItemTorchClassKey_82fcd0();  // 0x82fcd0, declared only
