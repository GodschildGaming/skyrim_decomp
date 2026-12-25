// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_80d6f0.h).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17a2c60 (skyrim/ai/combat/AutoRegisterCombatObject_17a2c60.cpp); the constructor argument is original, from the pinned image listing; stamped as a twin of 0xaea40 (skyrim/ai/combat/AutoRegisterCombatObject_aea40), same change
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatPathingDebugDataRegistration: GUESS(low); the name the merged unit of its teardown uses
// 0xb09f0 g_CombatPathingDebugDataRegistration (initializer)
// CI hash: 0xb09f0 ??__Eg_CombatPathingDebugDataRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x17a2c60; here with the constructor argument, as in its twin 0xaea40.
#include "AutoRegisterCombatObject_b09f0.h"

// Registers a creator of CombatPathingDebugData objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_aea40<CombatPathingDebugData> g_CombatPathingDebugDataRegistration(
    GetCombatPathingDebugDataClassKey_8e7ac0());
