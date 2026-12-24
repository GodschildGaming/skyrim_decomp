// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// CombatController_560f30, CombatController_560f30::Function560f30, Function856130, a_state: GUESS(low); the owner is a guess from the state pointer at 0x08 and from the neighbouring function 0x560f60, CombatController::ActivatedReference
#pragma once

#include "CombatController_8339e0.h"

void Function856130(CombatState_8339e0* a_state);  // callee at 0x856130, declared only

// The combat controller of 0x8339e0 with one more function.
class CombatController_560f30 : public CombatController_8339e0
{
public:
    void Function560f30();  // compared: 0x560f30
};
