// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d0300 CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchCenter>::LoadGame
// CI hash: 0x8d0300 ?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchCenter@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_8d0300.h"

// Rebuilds the search with priority zero and reads back the object it saved.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchCenter>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
