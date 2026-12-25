// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d6db0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCover>::Exit
// CI hash: 0x8d6db0 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCover@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNodeBase_8d6db0.h"

// Clears the failure when the context has found its data, takes the context off the stack and makes the one before
// it current again.
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCover>::Exit(CombatBehaviorThread*);
