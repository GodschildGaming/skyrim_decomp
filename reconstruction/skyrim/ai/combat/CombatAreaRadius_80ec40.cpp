// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: the inlined base load adapted from the merged twin skyrim/ai/combat/CombatArea_80e7f0.cpp; the rest original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80ec40 CombatAreaRadius::LoadGame
// CI hash: 0x80ec40 ?LoadGame@CombatAreaRadius@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the inlined base load, from its twin 0x80e7f0 (reconstruction/skyrim/ai/combat/CombatArea_80e7f0.cpp)
#include "CombatAreaRadius_80ec40.h"

// Reads the base area, then the centre and the radius.
void CombatAreaRadius::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    CombatArea::LoadGame(a_buffer);
    location.LoadGame(a_buffer);
    a_buffer->LoadValue(radius);
}
