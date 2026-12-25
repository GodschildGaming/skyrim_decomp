// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8cf4e0 CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::Exit
// CI hash: 0x8cf4e0 ?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchInvestigateDoor@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none known in this unit; the BSPointerHandle members of CombatBehaviorSavedData.h are adapted, as that header says
#include "CombatBehaviorTreeNodeObjectBase_8cf4e0.h"

// Turns the attacker around when the timer was started and takes the behavior off the stack.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::Exit(CombatBehaviorThread*);
