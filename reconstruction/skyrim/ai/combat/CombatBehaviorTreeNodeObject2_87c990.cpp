// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x87c990 CombatBehaviorTreeNodeObject2<CombatBehaviorSpawnParallel, std::uint32_t, CombatBehaviorParallel::FLAGS>::Enter
// CI hash: 0x87c990 ?Enter@?$CombatBehaviorTreeNodeObject2@VCombatBehaviorSpawnParallel@@IW4FLAGS@CombatBehaviorParallel@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObject2_87c990.h"

// Builds the behavior with the child and the flags the node keeps and starts it.
template void CombatBehaviorTreeNodeObject2<CombatBehaviorSpawnParallel, std::uint32_t, CombatBehaviorParallel::FLAGS>::Enter(CombatBehaviorThread*);
