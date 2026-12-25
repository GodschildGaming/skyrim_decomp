// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x879be0 CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::LoadGame
// CI hash: 0x879be0 ?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireItem@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known in this unit; the BSPointerHandle members of CombatBehaviorSavedData.h are adapted, as that header says
#include "CombatBehaviorTreeNodeObjectBase_879be0.h"

// Rebuilds the behavior and reads back its object, the item to acquire and both timers.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
