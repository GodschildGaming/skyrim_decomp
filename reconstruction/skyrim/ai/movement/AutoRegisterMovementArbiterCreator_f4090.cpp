// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_11d54e0.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MovementPlannerArbiterRegistration: GUESS(low); the name the merged unit of its teardown (0x17b7330) uses
// 0xf4090 g_MovementPlannerArbiterRegistration (initialiser)
// CI hash: 0xf4090 ??__Eg_MovementPlannerArbiterRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
#include "AutoRegisterMovementArbiterCreator_f4090.h"

// Registers a creator of MovementPlannerArbiter objects with the arbiter manager and registers its type number.
static AutoRegisterMovementArbiterCreator_f1870<MovementPlannerArbiter> g_MovementPlannerArbiterRegistration(
    0x02, GetMovementPlannerArbiterName_1224a00());
