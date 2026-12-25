// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8bac20 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::SaveGame
// CI hash: 0x8bac20 ?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNodeBase_8bac20.h"

// Saves the attack data and the timer of each attack.
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::SaveGame(CombatBehaviorThread*, BGSSaveGameBuffer*);
