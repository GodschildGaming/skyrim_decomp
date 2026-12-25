// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8b0230 CombatBehaviorTreeNodeObject1<CombatBehaviorDynamicSelector<ConditionalChildSelector>, float>::Enter
// CI hash: 0x8b0230 ?Enter@?$CombatBehaviorTreeNodeObject1@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@M@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObject1_8b0230.h"

// Builds the selector with the interval the node keeps, picks a child and starts a thread for it, or fails when no
// child can run.
template void CombatBehaviorTreeNodeObject1<CombatBehaviorDynamicSelector<ConditionalChildSelector>, float>::Enter(CombatBehaviorThread*);
