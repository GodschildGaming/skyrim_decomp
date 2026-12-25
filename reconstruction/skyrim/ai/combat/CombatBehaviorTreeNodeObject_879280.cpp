// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x879280 CombatBehaviorTreeNodeObject<CombatBehaviorFindWeapon>::Enter
// CI hash: 0x879280 ?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindWeapon@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObject_879280.h"

// Builds the behavior with an empty list of weapons and starts it.
template void CombatBehaviorTreeNodeObject<CombatBehaviorFindWeapon>::Enter(CombatBehaviorThread*);
