// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTreeNodeObjectBase_879640.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: the body is the inline one in the merged CombatBehaviorSavedData.h, which this unit makes the compiler emit; compared with the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x8a07f0 CombatBehaviorFleeToCover::LoadGame
// CI hash: 0x8a07f0 ?LoadGame@CombatBehaviorFleeToCover@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: CombatBehaviorFleeToCover::LoadGame, used unchanged from skyrim/ai/combat/CombatBehaviorSavedData.h
#include "CombatBehaviorFleeToCover_8a07f0.h"

// The body is the inline CombatBehaviorFleeToCover::LoadGame of CombatBehaviorSavedData.h. The node reader instantiated here
// uses it, so the compiler emits it; the reader itself, 0x8a8b30, is compared in CombatBehaviorTreeNodeObjectBase_55fb00.cpp.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToCover>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
