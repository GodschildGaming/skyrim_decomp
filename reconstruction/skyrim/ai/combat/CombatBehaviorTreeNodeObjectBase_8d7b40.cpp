// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d7b40 CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::Slot04
// CI hash: 0x8d7b40 ?Slot04@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_8d7b40.h"

// Follows the path until it is over and then waits until the time is up. Fails when the path fails.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::Slot04(CombatBehaviorThread*);
