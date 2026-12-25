// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_7a6be0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17b7990, 0x17b79a0, 0x17b79b0); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_MovementMessageNewPathRegistration, g_MovementMessagePathCompleteRegistration, g_MovementMessagePathFailedRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xf5850 g_MovementMessageNewPathRegistration (initialiser)
// 0xf58e0 g_MovementMessagePathCompleteRegistration (initialiser)
// 0xf5970 g_MovementMessagePathFailedRegistration (initialiser)
// CI hash: 0xf5850 ??__Eg_MovementMessageNewPathRegistration@@YAXXZ
// CI hash: 0xf58e0 ??__Eg_MovementMessagePathCompleteRegistration@@YAXXZ
// CI hash: 0xf5970 ??__Eg_MovementMessagePathFailedRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterPathing_f5850.h"

// Registers a creator of MovementMessageNewPath objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessageNewPath, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageNewPathRegistration(
    GetClassNameKey_1c710(Owner11d5d30TypeCRC, Owner11d5d30TypeName));

// Registers a creator of MovementMessagePathComplete objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessagePathComplete, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessagePathCompleteRegistration(
    GetClassNameKey_1c710(Owner1237880TypeCRC, Owner1237880TypeName));

// Registers a creator of MovementMessagePathFailed objects with the movement message manager, under a key made from the class name.
static AutoRegisterPathing_a8000<MovementMessagePathFailed, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessagePathFailedRegistration(
    GetClassNameKey_1c710(Owner1237850TypeCRC, Owner1237850TypeName));
