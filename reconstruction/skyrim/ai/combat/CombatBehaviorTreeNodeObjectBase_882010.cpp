// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x882010 CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::Slot04
// CI hash: 0x882010 ?Slot04@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none known in this unit; the BSPointerHandle members of CombatBehaviorSavedData.h are adapted, as that header says
#include "CombatBehaviorTreeNodeObjectBase_882010.h"

// Goes on to the attack a quarter of a second after the first update, or ends early when a check on the target
// allows it.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::Slot04(CombatBehaviorThread*);
