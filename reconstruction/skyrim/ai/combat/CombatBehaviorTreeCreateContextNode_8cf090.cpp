// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8cf090 CombatBehaviorTreeCreateContextNode<CombatBehaviorContextSearch>::Enter
// CI hash: 0x8cf090 ?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextSearch@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNode_8cf090.h"

// Builds the search context, starts its timer at one second and goes on to the first child.
template void CombatBehaviorTreeCreateContextNode<CombatBehaviorContextSearch>::Enter(CombatBehaviorThread*);
