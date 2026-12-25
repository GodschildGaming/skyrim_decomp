// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a1250, 0x17a1260, 0x17a1270, 0x17a1280, 0x17a1290); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatAimControllerRegistration, g_CombatDisableAimControllerRegistration, g_CombatMeleeAimControllerRegistration, g_CombatProjectileAimControllerRegistration, g_CombatTrackTargetAimControllerRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xad750 g_CombatAimControllerRegistration (initialiser)
// 0xad7c0 g_CombatDisableAimControllerRegistration (initialiser)
// 0xad830 g_CombatMeleeAimControllerRegistration (initialiser)
// 0xad8a0 g_CombatProjectileAimControllerRegistration (initialiser)
// 0xad910 g_CombatTrackTargetAimControllerRegistration (initialiser)
// CI hash: 0xad750 ??__Eg_CombatAimControllerRegistration@@YAXXZ
// CI hash: 0xad7c0 ??__Eg_CombatDisableAimControllerRegistration@@YAXXZ
// CI hash: 0xad830 ??__Eg_CombatMeleeAimControllerRegistration@@YAXXZ
// CI hash: 0xad8a0 ??__Eg_CombatProjectileAimControllerRegistration@@YAXXZ
// CI hash: 0xad910 ??__Eg_CombatTrackTargetAimControllerRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterCombatObject_ad750.h"

// Registers a creator of CombatAimController objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatAimController> g_CombatAimControllerRegistration(
    GetCombatAimControllerClassKey_80da00());

// Registers a creator of CombatDisableAimController objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatDisableAimController> g_CombatDisableAimControllerRegistration(
    GetCombatDisableAimControllerClassKey_80da80());

// Registers a creator of CombatMeleeAimController objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatMeleeAimController> g_CombatMeleeAimControllerRegistration(
    GetCombatMeleeAimControllerClassKey_80db00());

// Registers a creator of CombatProjectileAimController objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatProjectileAimController> g_CombatProjectileAimControllerRegistration(
    GetCombatProjectileAimControllerClassKey_80db80());

// Registers a creator of CombatTrackTargetAimController objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatTrackTargetAimController> g_CombatTrackTargetAimControllerRegistration(
    GetCombatTrackTargetAimControllerClassKey_80dc00());
