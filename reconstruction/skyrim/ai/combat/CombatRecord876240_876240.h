// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatRecord876240, CombatRecord876240::SaveGame, CombatRecord876240::first, CombatRecord876240::second, CombatRecord876240::object, a_buffer: GUESS(low)
// CombatObject: EXE_RTTI; only named
// SaveObject854fa0, a_object: GUESS(low); the name the merged unit CombatBehaviorSearchInvestigateDoor_8c8990.h gives the callee
#pragma once

#include <cstddef>

#include "RefFormRecord_875bf0.h"

class CombatObject;

// guess: writes a combat object, or that there is none
void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, CombatObject* a_object);  // compared callee: 0x854fa0

// Two records of a reference, a form and a value, and one combat object.
class CombatRecord876240
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x876240

    RefFormRecord first;   // 00
    RefFormRecord second;  // 18
    CombatObject* object;  // 30
};
static_assert(offsetof(CombatRecord876240, object) == 0x30, "CombatRecord876240::object offset");
