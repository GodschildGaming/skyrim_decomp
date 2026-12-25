// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x55f9e0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::LoadGame
// CI hash: 0x55f9e0 ?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRanged@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNodeBase_55f9e0.h"

// Rebuilds the context, reads back the weapon and the form it was saved with and makes it the current context.
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
