// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d41f0 CombatRecord8d41f0::SaveGame
// CI hash: 0x8d41f0 ?SaveGame@CombatRecord8d41f0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none; the merged 0x884280 (reconstruction/unmapped/leaves/CombatBehaviorFallback884280_884280.cpp) does the same with other members
#include "CombatRecord8d41f0_8d41f0.h"

// Writes both timers, then the object.
void CombatRecord8d41f0::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    firstTimer.SaveGame(a_buffer);
    secondTimer.SaveGame(a_buffer);
    SaveObject854fa0(a_buffer, object);
}
