// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the node template is the one in the shared header, the behavior it runs is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8d6f40 ?Exit@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// 0x8d6f40 CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::Exit
// Adapted bodies: none
#include "CombatBehaviorTreeNodeObjectBase_8d6f40.h"

// Ends the wait and takes its 0x18 bytes, two object references and a timer, off the thread's stack.
template void CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::Exit(CombatBehaviorThread*);
