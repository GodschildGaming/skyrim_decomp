// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementHandlerAgentDirectControlRegistration: GUESS(low); the name the merged unit of its teardown (0x179da80) uses
// 0xa83b0 g_MovementHandlerAgentDirectControlRegistration (initialiser)
// CI hash: 0xa83b0 ??__Eg_MovementHandlerAgentDirectControlRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterMovementAgentCreator_a83b0.h"

// Registers a creator of MovementHandlerAgentDirectControl objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementHandlerAgentDirectControl> g_MovementHandlerAgentDirectControlRegistration(
    0x80, GetMovementHandlerAgentDirectControlName_7a2b00());
