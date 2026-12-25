// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8b75e0 CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::Slot04
// CI hash: 0x8b75e0 ?Slot04@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCastConcentrationSpell@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObjectBase_8b75e0.h"

// Checks four times a second whether the spell should go on, and ends the behavior when it should not.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorCastConcentrationSpell>::Slot04(CombatBehaviorThread*);
