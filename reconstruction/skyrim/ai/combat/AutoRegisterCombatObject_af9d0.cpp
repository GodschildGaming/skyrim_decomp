// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; a repository layout through the merged Function_80d6f0.h).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17a24d0 (skyrim/ai/combat/AutoRegisterCombatObject_17a24d0.cpp); the constructor argument is original, from the pinned image listing; stamped as a twin of 0xaea40 (skyrim/ai/combat/AutoRegisterCombatObject_aea40), same change
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_DiveBombSpeedControllerRegistration: GUESS(low); the name the merged unit of its teardown uses
// 0xaf9d0 g_DiveBombSpeedControllerRegistration (initializer)
// CI hash: 0xaf9d0 ??__Eg_DiveBombSpeedControllerRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x17a24d0; here with the constructor argument, as in its twin 0xaea40.
#include "AutoRegisterCombatObject_af9d0.h"

// Registers a creator of DiveBombSpeedController objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_aea40<DiveBombSpeedController> g_DiveBombSpeedControllerRegistration(
    GetDiveBombSpeedControllerClassKey_8b0d30());
