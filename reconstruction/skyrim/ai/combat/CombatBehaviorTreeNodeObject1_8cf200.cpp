// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x8cf200 CombatBehaviorTreeNodeObject1<CombatBehaviorSearchCenter, COMBAT_SEARCH_PRIORITY>::Enter
// CI hash: 0x8cf200 ?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearchCenter@@W4COMBAT_SEARCH_PRIORITY@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeNodeObject1_8cf200.h"

// Builds the search with the priority the node keeps, which goes on to the search context, and starts it.
template void CombatBehaviorTreeNodeObject1<CombatBehaviorSearchCenter, COMBAT_SEARCH_PRIORITY>::Enter(CombatBehaviorThread*);
