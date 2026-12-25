// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementHandlerAgentDirectionPassThroughRegistration: GUESS(low); the name the merged unit of its teardown (0x17b7590) uses
// 0xf4b30 g_MovementHandlerAgentDirectionPassThroughRegistration (initialiser)
// CI hash: 0xf4b30 ??__Eg_MovementHandlerAgentDirectionPassThroughRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementAgentCreator_f4b30.h"

// Registers a creator of MovementHandlerAgentDirectionPassThrough objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementHandlerAgentDirectionPassThrough> g_MovementHandlerAgentDirectionPassThroughRegistration(
    0x05, GetMovementHandlerAgentDirectionPassThroughName_122c550());
