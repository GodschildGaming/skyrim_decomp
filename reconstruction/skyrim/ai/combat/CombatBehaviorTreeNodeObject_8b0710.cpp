// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8b0710 CombatBehaviorTreeNodeObject<CombatBehaviorTakeoff>::Enter
// CI hash: 0x8b0710 ?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorTakeoff@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known in this unit; the BSPointerHandle members of CombatBehaviorSavedData.h are adapted, as that header says
#include "CombatBehaviorTreeNodeObject_8b0710.h"

// Builds the behavior and starts it with a call on the attacker.
template void CombatBehaviorTreeNodeObject<CombatBehaviorTakeoff>::Enter(CombatBehaviorThread*);
