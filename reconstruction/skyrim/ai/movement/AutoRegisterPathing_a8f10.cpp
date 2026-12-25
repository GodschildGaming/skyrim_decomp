// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_7a6be0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x179def0, 0x179df00); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_MovementMessageActorCollisionRegistration, g_MovementMessageMovementTypeChangeRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xa8f10 g_MovementMessageActorCollisionRegistration (initialiser)
// 0xa8f80 g_MovementMessageMovementTypeChangeRegistration (initialiser)
// CI hash: 0xa8f10 ??__Eg_MovementMessageActorCollisionRegistration@@YAXXZ
// CI hash: 0xa8f80 ??__Eg_MovementMessageMovementTypeChangeRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterPathing_a8f10.h"

// Registers a creator of MovementMessageActorCollision objects with the movement message manager, under the key of the class.
static AutoRegisterPathing_a8000<MovementMessageActorCollision, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageActorCollisionRegistration(
    GetMovementMessageActorCollisionClassKey_7a6b20());

// Registers a creator of MovementMessageMovementTypeChange objects with the movement message manager, under the key of the class.
static AutoRegisterPathing_a8000<MovementMessageMovementTypeChange, BSTSmartPointerPathingFactoryManager<MovementMessage, 64>> g_MovementMessageMovementTypeChangeRegistration(
    GetMovementMessageMovementTypeChangeClassKey_7a73f0());
