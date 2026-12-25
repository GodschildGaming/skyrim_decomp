// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1b10, 0x17a1b20, 0x17a1b30); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatTargetLocationRegistration, g_CombatTargetLocationSearchRegistration, g_CombatTargetLocationSearchResultRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xae730 g_CombatTargetLocationRegistration (initialiser)
// 0xae7a0 g_CombatTargetLocationSearchRegistration (initialiser)
// 0xae810 g_CombatTargetLocationSearchResultRegistration (initialiser)
// CI hash: 0xae730 ??__Eg_CombatTargetLocationRegistration@@YAXXZ
// CI hash: 0xae7a0 ??__Eg_CombatTargetLocationSearchRegistration@@YAXXZ
// CI hash: 0xae810 ??__Eg_CombatTargetLocationSearchResultRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterCombatObject_ae730.h"

// Registers a creator of CombatTargetLocation objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatTargetLocation> g_CombatTargetLocationRegistration(
    GetCombatTargetLocationClassKey_8611c0());

// Registers a creator of CombatTargetLocationSearch objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatTargetLocationSearch> g_CombatTargetLocationSearchRegistration(
    GetCombatTargetLocationSearchClassKey_861240());

// Registers a creator of CombatTargetLocationSearchResult objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatTargetLocationSearchResult> g_CombatTargetLocationSearchResultRegistration(
    GetCombatTargetLocationSearchResultClassKey_8612c0());
