// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1540, 0x17a1550, 0x17a1560, 0x17a1570, 0x17a1580); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatInventoryItemMeleeRegistration, g_CombatInventoryItemOneHandedBlockRegistration, g_CombatInventoryItemRangedRegistration, g_CombatInventoryItemShieldRegistration, g_CombatInventoryItemTorchRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xadfe0 g_CombatInventoryItemMeleeRegistration (initialiser)
// 0xae050 g_CombatInventoryItemOneHandedBlockRegistration (initialiser)
// 0xae0c0 g_CombatInventoryItemRangedRegistration (initialiser)
// 0xae130 g_CombatInventoryItemShieldRegistration (initialiser)
// 0xae1a0 g_CombatInventoryItemTorchRegistration (initialiser)
// CI hash: 0xadfe0 ??__Eg_CombatInventoryItemMeleeRegistration@@YAXXZ
// CI hash: 0xae050 ??__Eg_CombatInventoryItemOneHandedBlockRegistration@@YAXXZ
// CI hash: 0xae0c0 ??__Eg_CombatInventoryItemRangedRegistration@@YAXXZ
// CI hash: 0xae130 ??__Eg_CombatInventoryItemShieldRegistration@@YAXXZ
// CI hash: 0xae1a0 ??__Eg_CombatInventoryItemTorchRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterCombatObject_adfe0.h"

// Registers a creator of CombatInventoryItemMelee objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatInventoryItemMelee> g_CombatInventoryItemMeleeRegistration(
    GetCombatInventoryItemMeleeClassKey_82fad0());

// Registers a creator of CombatInventoryItemOneHandedBlock objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatInventoryItemOneHandedBlock> g_CombatInventoryItemOneHandedBlockRegistration(
    GetCombatInventoryItemOneHandedBlockClassKey_82fb50());

// Registers a creator of CombatInventoryItemRanged objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatInventoryItemRanged> g_CombatInventoryItemRangedRegistration(
    GetCombatInventoryItemRangedClassKey_82fbd0());

// Registers a creator of CombatInventoryItemShield objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatInventoryItemShield> g_CombatInventoryItemShieldRegistration(
    GetCombatInventoryItemShieldClassKey_82fc50());

// Registers a creator of CombatInventoryItemTorch objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatInventoryItemTorch> g_CombatInventoryItemTorchRegistration(
    GetCombatInventoryItemTorchClassKey_82fcd0());
