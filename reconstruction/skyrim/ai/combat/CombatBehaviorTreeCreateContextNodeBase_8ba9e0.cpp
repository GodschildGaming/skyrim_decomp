// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8ba9e0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::LoadGame
// CI hash: 0x8ba9e0 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNodeBase_8ba9e0.h"

// Rebuilds the melee context, reads back the attack data and the timer of each attack and makes it the current
// context.
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
