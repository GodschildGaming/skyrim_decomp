// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_11d54e0.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// MovementPathManagerArbiter: EXE_RTTI
// GetMovementPathManagerArbiterName_11d34e0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "MovementArbiterFactoryTable_f1870.h"

class MovementPathManagerArbiter;

// Returns the type name that the arbiter is registered under. A merged unit compares this function, with a declaration
// of the pooled string that cannot be included beside bscore/BSFixedString.h.
const BSFixedString& GetMovementPathManagerArbiterName_11d34e0();  // 0x11d34e0, declared only
