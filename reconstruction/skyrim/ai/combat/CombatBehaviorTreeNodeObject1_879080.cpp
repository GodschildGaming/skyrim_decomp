// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x879080 CombatBehaviorTreeNodeObject1<CombatBehaviorAcquireItem, CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon, const CombatAcquireItem& (CombatBehaviorContextAcquireWeapon::*)() const>>>::Enter
// CI hash: 0x879080 ?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorAcquireItem@@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorContextAcquireWeapon@@P81@EBAAEBVCombatAcquireItem@@XZ@@@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known in this unit; the BSPointerHandle members of CombatBehaviorSavedData.h are adapted, as that header says
#include "CombatBehaviorTreeNodeObject1_879080.h"

// Copies the item the context has chosen into the behavior and starts it.
template void CombatBehaviorTreeNodeObject1<CombatBehaviorAcquireItem, CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon, const CombatAcquireItem& (CombatBehaviorContextAcquireWeapon::*)() const>>>::Enter(CombatBehaviorThread*);
