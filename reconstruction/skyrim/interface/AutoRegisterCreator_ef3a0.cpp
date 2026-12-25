// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through BSFixedString.h and AutoRegisterFactory.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17b5280, 0x17b5290); the constructor calls are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_BSUIMessageDataRegistration, g_BSUIScaleformDataRegistration: GUESS(low); the names of the merged teardown units
// 0xef310 g_BSUIMessageDataRegistration (initializer)
// 0xef3a0 g_BSUIScaleformDataRegistration (initializer)
// CI hash: 0xef310 ??__Eg_BSUIMessageDataRegistration@@YAXXZ
// CI hash: 0xef3a0 ??__Eg_BSUIScaleformDataRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged teardown units; here with their constructor arguments.
#include "AutoRegisterCreator_ef3a0.h"

// Registers the creator of BSUIMessageData under its name.
static AutoRegisterCreator_81cd0<BSUIMessageData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_BSUIMessageDataRegistration{ BSFixedString(BSUIMessageDataName_197ba38) };

// Registers the creator of BSUIScaleformData under its name.
static AutoRegisterCreator_81cd0<BSUIScaleformData, BSTCreateFactoryManager_81cd0<IUIMessageData, 16>> g_BSUIScaleformDataRegistration{ BSFixedString(BSUIScaleformDataName_1a99820) };
