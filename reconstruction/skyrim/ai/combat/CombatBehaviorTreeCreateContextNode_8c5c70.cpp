// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8c5c70 CombatBehaviorTreeCreateContextNode<CombatBehaviorContextRangedMovement>::Enter
// CI hash: 0x8c5c70 ?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextRangedMovement@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNode_8c5c70.h"

// Builds the context, gives it a controller that turns the aim toward the target and goes on to the first child.
template void CombatBehaviorTreeCreateContextNode<CombatBehaviorContextRangedMovement>::Enter(CombatBehaviorThread*);
