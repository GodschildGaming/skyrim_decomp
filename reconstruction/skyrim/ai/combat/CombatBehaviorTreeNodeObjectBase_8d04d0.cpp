// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d04d0 CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::LoadGame
// CI hash: 0x8d04d0 ?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_8d04d0.h"

// Rebuilds the search with priority zero and reads back its object, point, timer and area.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
