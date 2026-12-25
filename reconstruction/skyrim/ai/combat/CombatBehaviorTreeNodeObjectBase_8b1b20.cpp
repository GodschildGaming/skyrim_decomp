// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8b1b20 CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack>::LoadGame
// CI hash: 0x8b1b20 ?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlyingAttack@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_8b1b20.h"

// Rebuilds the behavior and reads back its three objects, its timer and its point.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
