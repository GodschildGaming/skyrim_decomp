// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d8620 CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextUsePotion, CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext, const NiPointer<CombatInventoryItem>& (CombatBehaviorEquipContext::*)() const>>>::Enter
// CI hash: 0x8d8620 ?Enter@?$CombatBehaviorTreeCreateContextNode1@VCombatBehaviorContextUsePotion@@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorEquipContext@@P81@EBAAEBV?$NiPointer@VCombatInventoryItem@@@@XZ@@@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNode1_8d8620.h"

// Works out the inventory item and builds the context from it, then goes on to the first child. The context also
// keeps the form of the item.
template void CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextUsePotion, CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext, const NiPointer<CombatInventoryItem>& (CombatBehaviorEquipContext::*)() const>>>::Enter(CombatBehaviorThread*);
