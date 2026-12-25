// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through BSFixedString.h and AutoRegisterFactory.h).
// Code origin: original; the static objects have the types of the last vftables their initialisers store, as the run-time type information names them
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_BGSPackageDataBoolRegistration, g_BGSPackageDataFloatRegistration, g_BGSPackageDataIntRegistration, g_BGSPackageDataLocationRegistration, g_BGSPackageDataLocation2Registration, g_BGSPackageDataLocationWrapperRegistration, g_BGSPackageDataRefOLDRegistration, g_BGSPackageDataTargetSelectorRegistration, g_BGSPackageDataObjectListRegistration, g_BGSPackageDataRefRegistration: GUESS(low); the names the merged units of their teardowns (0x178afd0, 0x178afe0, 0x178aff0, 0x178b000, 0x178b010, 0x178b020, 0x178b030, 0x178b040, 0x178b0c0, 0x178b0e0) use
// 0x81b50 g_BGSPackageDataBoolRegistration (initialiser)
// 0x81bb0 g_BGSPackageDataFloatRegistration (initialiser)
// 0x81c10 g_BGSPackageDataIntRegistration (initialiser)
// 0x81c70 g_BGSPackageDataLocationRegistration (initialiser)
// 0x81cd0 g_BGSPackageDataLocation2Registration (initialiser)
// 0x81d60 g_BGSPackageDataLocationWrapperRegistration (initialiser)
// 0x81dc0 g_BGSPackageDataRefOLDRegistration (initialiser)
// 0x81e20 g_BGSPackageDataTargetSelectorRegistration (initialiser)
// 0x81fd0 g_BGSPackageDataObjectListRegistration (initialiser)
// 0x82060 g_BGSPackageDataRefRegistration (initialiser)
// CI hash: 0x81b50 ??__Eg_BGSPackageDataBoolRegistration@@YAXXZ
// CI hash: 0x81bb0 ??__Eg_BGSPackageDataFloatRegistration@@YAXXZ
// CI hash: 0x81c10 ??__Eg_BGSPackageDataIntRegistration@@YAXXZ
// CI hash: 0x81c70 ??__Eg_BGSPackageDataLocationRegistration@@YAXXZ
// CI hash: 0x81cd0 ??__Eg_BGSPackageDataLocation2Registration@@YAXXZ
// CI hash: 0x81d60 ??__Eg_BGSPackageDataLocationWrapperRegistration@@YAXXZ
// CI hash: 0x81dc0 ??__Eg_BGSPackageDataRefOLDRegistration@@YAXXZ
// CI hash: 0x81e20 ??__Eg_BGSPackageDataTargetSelectorRegistration@@YAXXZ
// CI hash: 0x81fd0 ??__Eg_BGSPackageDataObjectListRegistration@@YAXXZ
// CI hash: 0x82060 ??__Eg_BGSPackageDataRefRegistration@@YAXXZ
// Adapted bodies: none
#include "AutoRegisterCreator_81b50.h"

// Registers a creator of BGSPackageDataBool objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataBool, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataBoolRegistration(
    Obj178b050::g_unk31e91a0);

// Registers a creator of BGSPackageDataFloat objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataFloat, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataFloatRegistration(
    Obj178b060::g_unk31e9198);

// Registers a creator of BGSPackageDataInt objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataInt, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataIntRegistration(
    Obj178b070::g_unk31e91a8);

// Registers a creator of BGSPackageDataLocation objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataLocation, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataLocationRegistration(
    Obj178b080::g_unk31e91b0);

// Registers a second creator of BGSPackageDataLocation objects, under a name of its own.
static AutoRegisterCreator_81cd0<BGSPackageDataLocation, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataLocation2Registration{
    BSFixedString(LocationSelectorName_18c52f0) };

// Registers a creator of BGSPackageDataLocationWrapper objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataLocationWrapper, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataLocationWrapperRegistration(
    Obj178b090::g_unk31e91c0);

// Registers a creator of BGSPackageDataRefOLD objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataRefOLD, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataRefOLDRegistration(
    Obj178b0a0::g_unk31e9190);

// Registers a creator of BGSPackageDataTargetSelector objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataTargetSelector, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataTargetSelectorRegistration(
    Obj178b0b0::g_unk31e91b8);

// Registers a creator of BGSPackageDataObjectList objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataObjectList, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataObjectListRegistration(
    Obj178b0d0::g_unk31e91d0);

// Registers a creator of BGSPackageDataRef objects with the package data manager, under a pooled string.
static AutoRegisterCreator_81cd0<BGSPackageDataRef, BSTCreateFactoryManager_81cd0<IPackageData, 256>> g_BGSPackageDataRefRegistration(
    Obj178b0f0::g_unk31e91d8);
