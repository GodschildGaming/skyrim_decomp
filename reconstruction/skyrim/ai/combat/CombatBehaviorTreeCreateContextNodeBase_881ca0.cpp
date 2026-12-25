// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x881ca0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextBlock>::LoadGame
// CI hash: 0x881ca0 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextBlock@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNodeBase_881ca0.h"

// Rebuilds the block context, reads back the attack data and makes it the current context. Its last member is not
// saved.
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextBlock>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
