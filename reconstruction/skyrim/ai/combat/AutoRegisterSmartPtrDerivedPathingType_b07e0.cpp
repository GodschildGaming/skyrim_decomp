// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_4e33a0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a2c10, 0x17a2c20, 0x17a2c40); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatPathingRequestAdapterRegistration, g_CombatPathingRequestMultiGoalRegistration, g_CombatPathingRequestStandardRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xb07e0 g_CombatPathingRequestAdapterRegistration (initialiser)
// 0xb0850 g_CombatPathingRequestMultiGoalRegistration (initialiser)
// 0xb0920 g_CombatPathingRequestStandardRegistration (initialiser)
// CI hash: 0xb07e0 ??__Eg_CombatPathingRequestAdapterRegistration@@YAXXZ
// CI hash: 0xb0850 ??__Eg_CombatPathingRequestMultiGoalRegistration@@YAXXZ
// CI hash: 0xb0920 ??__Eg_CombatPathingRequestStandardRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterSmartPtrDerivedPathingType_b07e0.h"

// Registers a creator of CombatPathingRequestAdapter objects with the pathing request manager, under the key of the class.
static AutoRegisterSmartPtrDerivedPathingType_a8000<CombatPathingRequestAdapter, BSPathingRequest, 64> g_CombatPathingRequestAdapterRegistration(
    GetCombatPathingRequestAdapterClassKey_8e7bd0());

// Registers a creator of CombatPathingRequestMultiGoal objects with the pathing request manager, under the key of the class.
static AutoRegisterSmartPtrDerivedPathingType_a8000<CombatPathingRequestMultiGoal, BSPathingRequest, 64> g_CombatPathingRequestMultiGoalRegistration(
    GetCombatPathingRequestMultiGoalClassKey_8e7c60());

// Registers a creator of CombatPathingRequestStandard objects with the pathing request manager, under the key of the class.
static AutoRegisterSmartPtrDerivedPathingType_a8000<CombatPathingRequestStandard, BSPathingRequest, 64> g_CombatPathingRequestStandardRegistration(
    GetCombatPathingRequestStandardClassKey_8e7cf0());
