// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8b76e0 CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::Slot04
// CI hash: 0x8b76e0 ?Slot04@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastImmediateSpell@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_8b76e0.h"

// Waits until the caster is ready and has held the spell long enough, then casts it when the aim allows.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastImmediateSpell>::Slot04(CombatBehaviorThread*);
