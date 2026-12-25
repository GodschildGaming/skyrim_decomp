// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementPlannerAgentNavmeshBoundsRegistration: GUESS(low); the name the merged unit of its teardown (0x17b7640) uses
// 0xf4ee0 g_MovementPlannerAgentNavmeshBoundsRegistration (initialiser)
// CI hash: 0xf4ee0 ??__Eg_MovementPlannerAgentNavmeshBoundsRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementAgentCreator_f4ee0.h"

// Registers a creator of MovementPlannerAgentNavmeshBounds objects with the agent manager and registers its type number.
static AutoRegisterMovementAgentCreator_a83b0<MovementPlannerAgentNavmeshBounds> g_MovementPlannerAgentNavmeshBoundsRegistration(
    0x0f, GetMovementPlannerAgentNavmeshBoundsName_122d670());
