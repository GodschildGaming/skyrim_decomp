// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the node template is the one in the shared header, the behavior it runs is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8a8c50 ?LoadGame@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHide_8a8c50@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSLoadGameBuffer@@@Z
// 0x8a8c50 CombatBehaviorTreeNodeObjectBase<CombatBehaviorHide>::LoadGame
// Adapted bodies: none
#include "CombatBehaviorTreeNodeObjectBase_8a8c50.h"

// Builds the hiding behavior on the thread's stack and reads its timers and last value from the save.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorHide_8a8c50>::LoadGame(CombatBehaviorThread*, BGSLoadGameBuffer*);
