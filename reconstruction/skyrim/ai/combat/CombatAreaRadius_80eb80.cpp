// Source exposure: mixed (community declarations and CrashLogger PDB names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the body is the one the merged header CombatAreaReference_80ef80.h has inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80eb80 CombatAreaRadius_80eb80::SaveGame
// CI hash: 0x80eb80 ?SaveGame@CombatAreaRadius_80eb80@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the compared body, after CombatAreaRadius::SaveGame in the merged reconstruction/skyrim/ai/combat/CombatAreaReference_80ef80.h
#include "CombatAreaRadius_80eb80.h"

// Writes the area, then the location and the radius of the sphere.
void CombatAreaRadius_80eb80::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatArea::SaveGame(a_buffer);
    location.SaveGame(a_buffer);
    a_buffer->SaveValue(radius);
}
