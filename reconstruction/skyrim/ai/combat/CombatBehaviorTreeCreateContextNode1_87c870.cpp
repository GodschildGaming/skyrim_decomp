// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x87c870 CombatBehaviorTreeCreateContextNode1<CombatBehaviorEquipContext, CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorThread, unsigned int (CombatBehaviorThread::*)() const>>>::Enter
// CI hash: 0x87c870 ?Enter@?$CombatBehaviorTreeCreateContextNode1@VCombatBehaviorEquipContext@@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorThread@@P81@EBAIXZ@@@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNode1_87c870.h"

// Works out a number by a call on the running thread and builds the context from it, then goes on to the first
// child.
template void CombatBehaviorTreeCreateContextNode1<CombatBehaviorEquipContext, CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorThread, unsigned int (CombatBehaviorThread::*)() const>>>::Enter(CombatBehaviorThread*);
