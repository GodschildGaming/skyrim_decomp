// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: from the pinned image listing; the body has the form of the inline LoadGame functions in the merged CombatBehaviorSavedData.h, the save buffer, the timer and the object pointer are the ones CombatBehaviorSavedData.h declares
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorStalk_898a20: STANDIN GUESS(low); presumably CombatBehaviorStalk, whose node reader at 0x89e0f0 holds the same body inlined. CombatBehaviorSavedData.h defines that body inside its class, so the separate copy at 0x898a20 needs a class of its own
// LoadGame, object00, timer08, object10: GUESS(low); the names CombatBehaviorSavedData.h gives the same members
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadObject, AITimer, AITimer::LoadGame, CombatObject, NiPointer: from CombatBehaviorSavedData.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "CombatBehaviorSavedData.h"

class CombatBehaviorStalk_898a20
{
public:
    // Reads the timer and then the two objects back.
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x898a20

    NiPointer<CombatObject> object00;  // 00
    AITimer                 timer08;   // 08
    NiPointer<CombatObject> object10;  // 10
};
static_assert(offsetof(CombatBehaviorStalk_898a20, object00) == 0x00, "CombatBehaviorStalk_898a20::object00 offset");
static_assert(offsetof(CombatBehaviorStalk_898a20, timer08) == 0x08, "CombatBehaviorStalk_898a20::timer08 offset");
static_assert(offsetof(CombatBehaviorStalk_898a20, object10) == 0x10, "CombatBehaviorStalk_898a20::object10 offset");
