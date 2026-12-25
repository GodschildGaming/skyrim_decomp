// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementPlannerAgentDirectControlRegistration: GUESS(low); the name the merged unit of its teardown (0x179df10) uses
// 0xa8ff0 g_MovementPlannerAgentDirectControlRegistration (initialiser)
// CI hash: 0xa8ff0 ??__Eg_MovementPlannerAgentDirectControlRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementAgentCreator_a8ff0.h"

// Registers a creator of MovementPlannerAgentDirectControl objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementPlannerAgentDirectControl> g_MovementPlannerAgentDirectControlRegistration(
    0x85, GetMovementPlannerAgentDirectControlName_7a78d0());
