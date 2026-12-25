// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_80d6f0.h).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17a1c00 (skyrim/ai/combat/AutoRegisterCombatObject_17a1c00.cpp); the constructor argument is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatThreatRegistration: GUESS(low); the name the merged unit of its teardown uses
// 0xaea40 g_CombatThreatRegistration (initializer)
// CI hash: 0xaea40 ??__Eg_CombatThreatRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x17a1c00; here with the constructor argument.
#include "AutoRegisterCombatObject_aea40.h"

// Registers a creator of CombatThreat objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_aea40<CombatThreat> g_CombatThreatRegistration(
    GetCombatThreatClassKey_865ce0());
