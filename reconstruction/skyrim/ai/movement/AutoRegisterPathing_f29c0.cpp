// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_7a6be0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17b6a70, 0x17b6a80, 0x17b6a90, 0x17b6aa0, 0x17b6b00, 0x17b6b10, 0x17b6b20, 0x17b6b30); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_MovementMessageActivateDoorRegistration, g_MovementMessageWarpToLocationRegistration, g_MovementMessageWarpToMultipleRegistration, g_MovementMessageBlockedRegistration, g_MovementMessagePlayIdleRegistration, g_MovementMessageFreezeDirectionRegistration, g_MovementMessageSetStaticPathRegistration, g_MovementMessageJumpRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xf29c0 g_MovementMessageActivateDoorRegistration (initialiser)
// 0xf2a50 g_MovementMessageWarpToLocationRegistration (initialiser)
// 0xf2ae0 g_MovementMessageWarpToMultipleRegistration (initialiser)
// 0xf2b70 g_MovementMessageBlockedRegistration (initialiser)
// 0xf2c80 g_MovementMessagePlayIdleRegistration (initialiser)
// 0xf2d10 g_MovementMessageFreezeDirectionRegistration (initialiser)
// 0xf2da0 g_MovementMessageSetStaticPathRegistration (initialiser)
// 0xf2e30 g_MovementMessageJumpRegistration (initialiser)
// CI hash: 0xf29c0 ??__Eg_MovementMessageActivateDoorRegistration@@YAXXZ
// CI hash: 0xf2a50 ??__Eg_MovementMessageWarpToLocationRegistration@@YAXXZ
// CI hash: 0xf2ae0 ??__Eg_MovementMessageWarpToMultipleRegistration@@YAXXZ
// CI hash: 0xf2b70 ??__Eg_MovementMessageBlockedRegistration@@YAXXZ
// CI hash: 0xf2c80 ??__Eg_MovementMessagePlayIdleRegistration@@YAXXZ
// CI hash: 0xf2d10 ??__Eg_MovementMessageFreezeDirectionRegistration@@YAXXZ
// CI hash: 0xf2da0 ??__Eg_MovementMessageSetStaticPathRegistration@@YAXXZ
// CI hash: 0xf2e30 ??__Eg_MovementMessageJumpRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterPathing_f29c0.h"

// Registers a creator of MovementMessageActivateDoor objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessageActivateDoor, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageActivateDoorRegistration(
    GetClassNameKey_1c710(Owner1217530TypeCRC, Owner1217530TypeName));

// Registers a creator of MovementMessageWarpToLocation objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessageWarpToLocation, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageWarpToLocationRegistration(
    GetClassNameKey_1c710(Owner1217c90TypeCRC, Owner1217c90TypeName));

// Registers a creator of MovementMessageWarpToMultiple objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessageWarpToMultiple, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageWarpToMultipleRegistration(
    GetClassNameKey_1c710(Owner1218050TypeCRC, Owner1218050TypeName));

// Registers a creator of MovementMessageBlocked objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessageBlocked, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageBlockedRegistration(
    GetClassNameKey_1c710(Owner1218730TypeCRC, Owner1218730TypeName));

// Registers a creator of MovementMessagePlayIdle objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessagePlayIdle, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessagePlayIdleRegistration(
    GetClassNameKey_1c710(Owner121a980TypeCRC, Owner121a980TypeName));

// Registers a creator of MovementMessageFreezeDirection objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessageFreezeDirection, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageFreezeDirectionRegistration(
    GetClassNameKey_1c710(Owner121ad90TypeCRC, Owner121ad90TypeName));

// Registers a creator of MovementMessageSetStaticPath objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessageSetStaticPath, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageSetStaticPathRegistration(
    GetClassNameKey_1c710(Owner121b050TypeCRC, Owner121b050TypeName));

// Registers a creator of MovementMessageJump objects with the movement message manager, under the key of the class.
static AutoRegisterPathing_a8000<MovementMessageJump, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageJumpRegistration(
    GetMovementMessageJumpClassKey_121b360());
