// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_792b90.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x179d8a0, 0x179d8b0); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_MovementParametersRegistration, g_MovementParametersFixedRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xa8000 g_MovementParametersRegistration (initialiser)
// 0xa8090 g_MovementParametersFixedRegistration (initialiser)
// CI hash: 0xa8000 ??__Eg_MovementParametersRegistration@@YAXXZ
// CI hash: 0xa8090 ??__Eg_MovementParametersFixedRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterSmartPtrDerivedPathingType_a8000.h"

// Registers a creator of MovementParameters objects with the movement parameters manager, under a key made from the class name.
static AutoRegisterSmartPtrDerivedPathingType_a8000<MovementParameters, IMovementParameters, 64> g_MovementParametersRegistration(
    GetClassNameKey_1c710(Owner472940TypeCRC, Owner472940TypeName));

// Registers a creator of MovementParametersFixed objects with the movement parameters manager, under a key made from the class name.
static AutoRegisterSmartPtrDerivedPathingType_a8000<MovementParametersFixed, IMovementParameters, 64> g_MovementParametersFixedRegistration(
    GetClassNameKey_1c710(Owner78f830TypeCRC, Owner78f830TypeName));
