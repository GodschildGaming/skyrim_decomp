// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1360, 0x17a1370, 0x17a1380, 0x17a1390); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatCoverLocationRegistration, g_CombatCoverSearchRegistration, g_CombatCoverSearchDebugDataRegistration, g_CombatCoverSearchResultRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xadbe0 g_CombatCoverLocationRegistration (initialiser)
// 0xadc50 g_CombatCoverSearchRegistration (initialiser)
// 0xadcc0 g_CombatCoverSearchDebugDataRegistration (initialiser)
// 0xadd30 g_CombatCoverSearchResultRegistration (initialiser)
// CI hash: 0xadbe0 ??__Eg_CombatCoverLocationRegistration@@YAXXZ
// CI hash: 0xadc50 ??__Eg_CombatCoverSearchRegistration@@YAXXZ
// CI hash: 0xadcc0 ??__Eg_CombatCoverSearchDebugDataRegistration@@YAXXZ
// CI hash: 0xadd30 ??__Eg_CombatCoverSearchResultRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterCombatObject_adbe0.h"

// Registers a creator of CombatCoverLocation objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatCoverLocation> g_CombatCoverLocationRegistration(
    GetCombatCoverLocationClassKey_816c80());

// Registers a creator of CombatCoverSearch objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatCoverSearch> g_CombatCoverSearchRegistration(
    GetCombatCoverSearchClassKey_816d00());

// Registers a creator of CombatCoverSearchDebugData objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatCoverSearchDebugData> g_CombatCoverSearchDebugDataRegistration(
    GetCombatCoverSearchDebugDataClassKey_816d80());

// Registers a creator of CombatCoverSearchResult objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatCoverSearchResult> g_CombatCoverSearchResultRegistration(
    GetCombatCoverSearchResultClassKey_816e00());
