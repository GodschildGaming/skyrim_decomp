// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1b90, 0x17a1ba0); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatTargetSelectorFixedRegistration, g_CombatTargetSelectorStandardRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xae8f0 g_CombatTargetSelectorFixedRegistration (initialiser)
// 0xae960 g_CombatTargetSelectorStandardRegistration (initialiser)
// CI hash: 0xae8f0 ??__Eg_CombatTargetSelectorFixedRegistration@@YAXXZ
// CI hash: 0xae960 ??__Eg_CombatTargetSelectorStandardRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterCombatObject_ae8f0.h"

// Registers a creator of CombatTargetSelectorFixed objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatTargetSelectorFixed> g_CombatTargetSelectorFixedRegistration(
    GetCombatTargetSelectorFixedClassKey_8632b0());

// Registers a creator of CombatTargetSelectorStandard objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatTargetSelectorStandard> g_CombatTargetSelectorStandardRegistration(
    GetCombatTargetSelectorStandardClassKey_863330());
