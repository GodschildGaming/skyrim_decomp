// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementHandlerAgentStairsHelperRegistration: GUESS(low); the name the merged unit of its teardown (0x179de80) uses
// 0xa8d80 g_MovementHandlerAgentStairsHelperRegistration (initialiser)
// CI hash: 0xa8d80 ??__Eg_MovementHandlerAgentStairsHelperRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementAgentCreator_a8d80.h"

// Registers a creator of MovementHandlerAgentStairsHelper objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementHandlerAgentStairsHelper> g_MovementHandlerAgentStairsHelperRegistration(
    0x84, GetMovementHandlerAgentStairsHelperName_7a6680());
