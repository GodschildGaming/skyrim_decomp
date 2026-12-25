// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementTweenerAgentFixedDeltaRegistration: GUESS(low); the name the merged unit of its teardown (0x17b7250) uses
// 0xf3d60 g_MovementTweenerAgentFixedDeltaRegistration (initialiser)
// CI hash: 0xf3d60 ??__Eg_MovementTweenerAgentFixedDeltaRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementAgentCreator_f3d60.h"

// Registers a creator of MovementTweenerAgentFixedDelta objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementTweenerAgentFixedDelta> g_MovementTweenerAgentFixedDeltaRegistration(
    0x13, GetMovementTweenerAgentFixedDeltaName_1222350());
