// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through BSFixedString.h and AutoRegisterFactory.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17abb50, 0x17abb60, 0x17abb70, 0x17abb80, 0x17abb90, 0x17abba0, 0x17abbb0, 0x17abbc0, 0x17abbd0, 0x17abbe0); the constructor calls are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_ConsoleDataRegistration, g_FaderDataRegistration, g_HUDDataRegistration, g_InventoryUpdateDataRegistration, g_KinectStateChangeDataRegistration, g_KinectUserEventDataRegistration, g_LoadingMenuDataRegistration, g_MessageBoxDataRegistration, g_RefHandleUIDataRegistration, g_TESFormUIDataRegistration: GUESS(low); the names of the merged teardown units
// 0xc0f80 g_ConsoleDataRegistration (initializer)
// 0xc1010 g_FaderDataRegistration (initializer)
// 0xc10a0 g_HUDDataRegistration (initializer)
// 0xc1130 g_InventoryUpdateDataRegistration (initializer)
// 0xc11c0 g_KinectStateChangeDataRegistration (initializer)
// 0xc1250 g_KinectUserEventDataRegistration (initializer)
// 0xc12e0 g_LoadingMenuDataRegistration (initializer)
// 0xc1370 g_MessageBoxDataRegistration (initializer)
// 0xc1400 g_RefHandleUIDataRegistration (initializer)
// 0xc1490 g_TESFormUIDataRegistration (initializer)
// CI hash: 0xc0f80 ??__Eg_ConsoleDataRegistration@@YAXXZ
// CI hash: 0xc1010 ??__Eg_FaderDataRegistration@@YAXXZ
// CI hash: 0xc10a0 ??__Eg_HUDDataRegistration@@YAXXZ
// CI hash: 0xc1130 ??__Eg_InventoryUpdateDataRegistration@@YAXXZ
// CI hash: 0xc11c0 ??__Eg_KinectStateChangeDataRegistration@@YAXXZ
// CI hash: 0xc1250 ??__Eg_KinectUserEventDataRegistration@@YAXXZ
// CI hash: 0xc12e0 ??__Eg_LoadingMenuDataRegistration@@YAXXZ
// CI hash: 0xc1370 ??__Eg_MessageBoxDataRegistration@@YAXXZ
// CI hash: 0xc1400 ??__Eg_RefHandleUIDataRegistration@@YAXXZ
// CI hash: 0xc1490 ??__Eg_TESFormUIDataRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged teardown units; here with their constructor arguments.
#include "AutoRegisterCreator_c1010.h"

// Registers the creator of ConsoleData under its name.
static AutoRegisterCreator_81cd0<ConsoleData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_ConsoleDataRegistration{ BSFixedString(ConsoleDataName_1984598) };

// Registers the creator of FaderData under its name.
static AutoRegisterCreator_81cd0<FaderData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_FaderDataRegistration{ BSFixedString(FaderDataName_1984678) };

// Registers the creator of HUDData under its name.
static AutoRegisterCreator_81cd0<HUDData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_HUDDataRegistration{ BSFixedString(HUDDataName_1984530) };

// Registers the creator of InventoryUpdateData under its name.
static AutoRegisterCreator_81cd0<InventoryUpdateData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_InventoryUpdateDataRegistration{ BSFixedString(InventoryUpdateDataName_19846e8) };

// Registers the creator of KinectStateChangeData under its name.
static AutoRegisterCreator_81cd0<KinectStateChangeData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_KinectStateChangeDataRegistration{ BSFixedString(KinectStateChangeDataName_19848d0) };

// Registers the creator of KinectUserEventData under its name.
static AutoRegisterCreator_81cd0<KinectUserEventData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_KinectUserEventDataRegistration{ BSFixedString(KinectUserEventDataName_1984948) };

// Registers the creator of LoadingMenuData under its name.
static AutoRegisterCreator_81cd0<LoadingMenuData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_LoadingMenuDataRegistration{ BSFixedString(LoadingMenuDataName_1984860) };

// Registers the creator of MessageBoxData under its name.
static AutoRegisterCreator_81cd0<MessageBoxData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_MessageBoxDataRegistration{ BSFixedString(MessageBoxDataName_1984608) };

// Registers the creator of RefHandleUIData under its name.
static AutoRegisterCreator_81cd0<RefHandleUIData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_RefHandleUIDataRegistration{ BSFixedString(RefHandleUIDataName_1984760) };

// Registers the creator of TESFormUIData under its name.
static AutoRegisterCreator_81cd0<TESFormUIData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_TESFormUIDataRegistration{ BSFixedString(TESFormUIDataName_19847d0) };
