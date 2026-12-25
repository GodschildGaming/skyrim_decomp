// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x889430 CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<RandomValueChildSelector>>::Enter
// CI hash: 0x889430 ?Enter@?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObject_889430.h"

// Builds a selector on the stack and has it pick the first child to run. Guess from the name alone: the pick is
// random, weighted by the value of each child.
template void CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<RandomValueChildSelector>>::Enter(CombatBehaviorThread*);
