// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: from the pinned image listing; the body has the form of the inline LoadGame functions in the merged CombatBehaviorSavedData.h, the save buffer, the timer and the object pointer are the ones CombatBehaviorSavedData.h declares
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorWaitBehindCover_8d46d0: STANDIN GUESS(low); presumably CombatBehaviorWaitBehindCover, whose node reader at 0x8d78b0 holds the same body inlined. CombatBehaviorSavedData.h defines that body inside its class, so the separate copy at 0x8d46d0 needs a class of its own
// LoadGame, object00, object08, timer10: GUESS(low); the names CombatBehaviorSavedData.h gives the same members
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadObject, AITimer, AITimer::LoadGame, CombatObject, NiPointer: from CombatBehaviorSavedData.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "CombatBehaviorSavedData.h"

class CombatBehaviorWaitBehindCover_8d46d0
{
public:
    // Reads the timer and then the two objects back.
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x8d46d0

    NiPointer<CombatObject> object00;  // 00
    NiPointer<CombatObject> object08;  // 08
    AITimer                 timer10;   // 10
};
static_assert(offsetof(CombatBehaviorWaitBehindCover_8d46d0, object00) == 0x00, "CombatBehaviorWaitBehindCover_8d46d0::object00 offset");
static_assert(offsetof(CombatBehaviorWaitBehindCover_8d46d0, object08) == 0x08, "CombatBehaviorWaitBehindCover_8d46d0::object08 offset");
static_assert(offsetof(CombatBehaviorWaitBehindCover_8d46d0, timer10) == 0x10, "CombatBehaviorWaitBehindCover_8d46d0::timer10 offset");
