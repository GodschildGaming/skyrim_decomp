// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x878fa0 CombatBehaviorTreeCreateContextNode<CombatBehaviorContextAcquireWeapon>::Enter
// CI hash: 0x878fa0 ?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextAcquireWeapon@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known in this unit; the BSPointerHandle members of CombatBehaviorSavedData.h are adapted, as that header says
#include "CombatBehaviorTreeCreateContextNode_878fa0.h"

// Builds the context of the weapon to acquire and goes on to the first child.
template void CombatBehaviorTreeCreateContextNode<CombatBehaviorContextAcquireWeapon>::Enter(CombatBehaviorThread*);
