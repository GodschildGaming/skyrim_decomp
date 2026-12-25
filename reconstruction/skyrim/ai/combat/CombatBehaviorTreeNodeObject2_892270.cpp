// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x892270 CombatBehaviorTreeNodeObject2<CombatBehaviorSetBlackboardData, CombatBlackboardKey<AITimeStamp>*, CombatBehaviorExpression<CombatBehaviorFunc<float (*)()>>>::Enter
// CI hash: 0x892270 ?Enter@?$CombatBehaviorTreeNodeObject2@VCombatBehaviorSetBlackboardData@@PEAV?$CombatBlackboardKey@UAITimeStamp@@@@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc@P6AMXZ@@@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObject2_892270.h"

// Works out a time and puts it on the blackboard under the key the node keeps. The behavior itself does nothing
// more.
template void CombatBehaviorTreeNodeObject2<CombatBehaviorSetBlackboardData, CombatBlackboardKey<AITimeStamp>*, CombatBehaviorExpression<CombatBehaviorFunc<float (*)()>>>::Enter(CombatBehaviorThread*);
