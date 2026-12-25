// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatRecord8d41f0, CombatRecord8d41f0::SaveGame, CombatRecord8d41f0::firstTimer, CombatRecord8d41f0::secondTimer, CombatRecord8d41f0::object, a_buffer: GUESS(low)
// SaveObject854fa0, a_object: GUESS(low); the name the merged unit CombatBehaviorSearchInvestigateDoor_8c8990.h gives the callee
#pragma once

#include <cstddef>

#include "CombatAreaReference_80ef80.h"

// guess: writes a combat object, or that there is none
void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, CombatObject* a_object);  // compared callee: 0x854fa0

// Two timers and one combat object.
class CombatRecord8d41f0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x8d41f0

    AITimer       firstTimer;   // 00
    AITimer       secondTimer;  // 08
    CombatObject* object;       // 10
};
static_assert(offsetof(CombatRecord8d41f0, object) == 0x10, "CombatRecord8d41f0::object offset");
