// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x889210 CombatBehaviorTreeCreateContextNode<CombatBehaviorContextCloseMovement>::Enter
// CI hash: 0x889210 ?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextCloseMovement@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNode_889210.h"

// Builds the context, gives it a controller that turns the aim toward the target and goes on to the first child.
template void CombatBehaviorTreeCreateContextNode<CombatBehaviorContextCloseMovement>::Enter(CombatBehaviorThread*);
