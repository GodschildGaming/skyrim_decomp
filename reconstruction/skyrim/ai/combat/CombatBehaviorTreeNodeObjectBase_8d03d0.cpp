// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8d03d0 CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::LoadGame
// CI hash: 0x8d03d0 ?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchInvestigateDoor@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none known in this unit; the BSPointerHandle members of CombatBehaviorSavedData.h are adapted, as that header says
#include "CombatBehaviorTreeNodeObjectBase_8d03d0.h"

// Rebuilds the behavior and reads back its object, its timer and the door, which it keeps as a handle.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchInvestigateDoor>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
