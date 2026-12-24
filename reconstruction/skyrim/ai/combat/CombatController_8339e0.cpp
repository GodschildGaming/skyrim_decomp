// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8339e0 CombatController_8339e0::Function8339e0
// CI hash: 0x8339e0 ?Function8339e0@CombatController_8339e0@@QEBA_NXZ
// Adapted bodies: none.
#include "CombatController_8339e0.h"

// Returns the detected flag of the combat state.
bool CombatController_8339e0::Function8339e0() const
{
    return state->isDetected;
}
