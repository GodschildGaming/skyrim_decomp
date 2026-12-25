// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d0220 CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch>::LoadGame
// CI hash: 0x8d0220 ?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearch@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_8d0220.h"

// Rebuilds the search with priority zero and reads back its object and timer.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
