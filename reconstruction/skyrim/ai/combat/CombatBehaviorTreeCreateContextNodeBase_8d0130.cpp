// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d0130 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextSearch>::LoadGame
// CI hash: 0x8d0130 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextSearch@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNodeBase_8d0130.h"

// Rebuilds the search context, reads back its timer and priority and makes it the current context.
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextSearch>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
