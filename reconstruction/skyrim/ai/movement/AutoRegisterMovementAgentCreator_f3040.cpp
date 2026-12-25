// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementPathManagerAgentStaticAvoiderRegistration: GUESS(low); the name the merged unit of its teardown (0x17b6b90) uses
// 0xf3040 g_MovementPathManagerAgentStaticAvoiderRegistration (initialiser)
// CI hash: 0xf3040 ??__Eg_MovementPathManagerAgentStaticAvoiderRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementAgentCreator_f3040.h"

// Registers a creator of MovementPathManagerAgentStaticAvoider objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementPathManagerAgentStaticAvoider> g_MovementPathManagerAgentStaticAvoiderRegistration(
    0x12, GetMovementPathManagerAgentStaticAvoiderName_121c660());
