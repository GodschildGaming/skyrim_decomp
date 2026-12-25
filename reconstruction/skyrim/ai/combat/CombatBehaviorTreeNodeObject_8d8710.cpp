// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d8710 CombatBehaviorTreeNodeObject<CombatBehaviorDrinkPotion>::Enter
// CI hash: 0x8d8710 ?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorDrinkPotion@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known in this unit; the BSPointerHandle members of CombatBehaviorSavedData.h are adapted, as that header says
#include "CombatBehaviorTreeNodeObject_8d8710.h"

// Has the attacker drink the context's potion and ends the behavior, which fails when nothing was drunk.
template void CombatBehaviorTreeNodeObject<CombatBehaviorDrinkPotion>::Enter(CombatBehaviorThread*);
