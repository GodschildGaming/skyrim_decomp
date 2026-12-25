// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: the inlined base load adapted from the merged twin skyrim/ai/combat/CombatTargetSelector_861e80.cpp; the rest original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x862200 CombatTargetSelectorStandard::LoadGame
// CI hash: 0x862200 ?LoadGame@CombatTargetSelectorStandard@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the inlined base load, from its twin 0x861e80 (reconstruction/skyrim/ai/combat/CombatTargetSelector_861e80.cpp)
#include "CombatTargetSelectorStandard_862200.h"

// Reads what every target selector saves, then the timer.
void CombatTargetSelectorStandard::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    CombatTargetSelector::LoadGame(a_buffer);
    unk28.LoadGame(a_buffer);
}
