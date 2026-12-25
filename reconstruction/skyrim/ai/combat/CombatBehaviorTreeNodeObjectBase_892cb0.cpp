// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x892cb0 CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::LoadGame
// CI hash: 0x892cb0 ?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindAllyAttackLocation@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_892cb0.h"

// Rebuilds the behavior and reads back the path it follows. Its timer is not saved.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
