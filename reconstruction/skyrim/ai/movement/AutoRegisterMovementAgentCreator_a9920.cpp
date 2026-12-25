// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementTweenerAgentNodeFollowerRegistration: GUESS(low); the name the merged unit of its teardown (0x179e210) uses
// 0xa9920 g_MovementTweenerAgentNodeFollowerRegistration (initialiser)
// CI hash: 0xa9920 ??__Eg_MovementTweenerAgentNodeFollowerRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementAgentCreator_a9920.h"

// Registers a creator of MovementTweenerAgentNodeFollower objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementTweenerAgentNodeFollower> g_MovementTweenerAgentNodeFollowerRegistration(
    0x8a, GetMovementTweenerAgentNodeFollowerName_7ab640());
