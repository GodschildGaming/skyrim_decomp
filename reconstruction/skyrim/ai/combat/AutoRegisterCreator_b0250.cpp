// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_4e2a80.h).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17a28b0 (skyrim/ai/combat/AutoRegisterCreator_17a28b0.cpp); the constructor argument is original, from the pinned image listing; stamped as a twin of 0xaea40 (skyrim/ai/combat/AutoRegisterCombatObject_aea40), same change
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatSearchLockDataRegistration: GUESS(low); the name the merged unit of its teardown uses
// 0xb0250 g_CombatSearchLockDataRegistration (initializer)
// CI hash: 0xb0250 ??__Eg_CombatSearchLockDataRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x17a28b0; here with the constructor argument, as in its twin 0xaea40.
#include "AutoRegisterCreator_b0250.h"

// Registers a creator of CombatSearchLockData objects with the pathing lock data manager, under the key of the class.
static AutoRegisterCreator_1c710<CombatSearchLockData, BSTSmartPointerPathingFactoryManager<BSPathingLockData, 64>> g_CombatSearchLockDataRegistration(
    GetCombatSearchLockDataClassKey_8cfb90());
