// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_7a3560.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// MovementPlannerAgentDirectControl: EXE_RTTI
// GetMovementPlannerAgentDirectControlName_7a78d0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "MovementAgentFactoryTable_a83b0.h"

class MovementPlannerAgentDirectControl;

// Returns the type name that the agent is registered under. A merged unit compares this function, with a declaration
// of the pooled string that cannot be included beside bscore/BSFixedString.h.
const BSFixedString& GetMovementPlannerAgentDirectControlName_7a78d0();  // 0x7a78d0, declared only
