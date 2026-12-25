// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8815f0 CombatBehaviorTreeCreateContextNode2<CombatBehaviorContextBlock, CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext, const NiPointer<CombatInventoryItem>& (CombatBehaviorEquipContext::*)() const>>, CombatBehaviorContextMelee::ATTACK_TYPE>::Enter
// CI hash: 0x8815f0 ?Enter@?$CombatBehaviorTreeCreateContextNode2@VCombatBehaviorContextBlock@@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorEquipContext@@P81@EBAAEBV?$NiPointer@VCombatInventoryItem@@@@XZ@@@@W4ATTACK_TYPE@CombatBehaviorContextMelee@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNode2_8815f0.h"

// Works out the inventory item and builds the context from it and the attack type, then goes on to the first child.
template void CombatBehaviorTreeCreateContextNode2<CombatBehaviorContextBlock, CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext, const NiPointer<CombatInventoryItem>& (CombatBehaviorEquipContext::*)() const>>, CombatBehaviorContextMelee::ATTACK_TYPE>::Enter(CombatBehaviorThread*);
