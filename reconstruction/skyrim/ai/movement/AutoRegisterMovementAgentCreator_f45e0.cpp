// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementAgentPathFollowerVirtualRegistration: GUESS(low); the name the merged unit of its teardown (0x17b74f0) uses
// 0xf45e0 g_MovementAgentPathFollowerVirtualRegistration (initialiser)
// CI hash: 0xf45e0 ??__Eg_MovementAgentPathFollowerVirtualRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementAgentCreator_f45e0.h"

// Registers a creator of MovementAgentPathFollowerVirtual objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementAgentPathFollowerVirtual> g_MovementAgentPathFollowerVirtualRegistration(
    0x0e, GetMovementAgentPathFollowerVirtualName_1229ed0());
