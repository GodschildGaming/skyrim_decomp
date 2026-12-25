// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a12a0, 0x17a12b0, 0x17a12c0, 0x17a12d0); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatAreaHoldPositionRegistration, g_CombatAreaRadiusRegistration, g_CombatAreaReferenceRegistration, g_CombatAreaStandardRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xad980 g_CombatAreaHoldPositionRegistration (initialiser)
// 0xad9f0 g_CombatAreaRadiusRegistration (initialiser)
// 0xada60 g_CombatAreaReferenceRegistration (initialiser)
// 0xadad0 g_CombatAreaStandardRegistration (initialiser)
// CI hash: 0xad980 ??__Eg_CombatAreaHoldPositionRegistration@@YAXXZ
// CI hash: 0xad9f0 ??__Eg_CombatAreaRadiusRegistration@@YAXXZ
// CI hash: 0xada60 ??__Eg_CombatAreaReferenceRegistration@@YAXXZ
// CI hash: 0xadad0 ??__Eg_CombatAreaStandardRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterCombatObject_ad980.h"

// Registers a creator of CombatAreaHoldPosition objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatAreaHoldPosition> g_CombatAreaHoldPositionRegistration(
    GetCombatAreaHoldPositionClassKey_810030());

// Registers a creator of CombatAreaRadius objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatAreaRadius> g_CombatAreaRadiusRegistration(
    GetCombatAreaRadiusClassKey_8100b0());

// Registers a creator of CombatAreaReference objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatAreaReference> g_CombatAreaReferenceRegistration(
    GetCombatAreaReferenceClassKey_810130());

// Registers a creator of CombatAreaStandard objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatAreaStandard> g_CombatAreaStandardRegistration(
    GetCombatAreaStandardClassKey_8101b0());
