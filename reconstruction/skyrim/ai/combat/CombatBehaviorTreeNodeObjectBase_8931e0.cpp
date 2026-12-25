// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8931e0 CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::Slot04
// CI hash: 0x8931e0 ?Slot04@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindAllyAttackLocation@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_8931e0.h"

// Follows the path. Fails when the path fails, ends when it is over and checks the combat state every quarter of a
// second.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::Slot04(CombatBehaviorThread*);
