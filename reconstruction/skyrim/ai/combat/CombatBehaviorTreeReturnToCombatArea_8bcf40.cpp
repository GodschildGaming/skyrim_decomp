// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through the shared headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged twin 0x8bd190 (unmapped/support/CombatBehaviorTreeExitWater_8bd190); merged node, array and heap types replace the structures the twin declares for itself.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8bcf40 CombatBehaviorTreeReturnToCombatArea::BuildTree
// CI hash: 0x8bcf40 ?BuildTree@CombatBehaviorTreeReturnToCombatArea@@UEAAXXZ
// Adapted bodies: the compared body, from its twin 0x8bd190 (unmapped/support/CombatBehaviorTreeExitWater_8bd190.cpp).
#include "CombatBehaviorTreeReturnToCombatArea_8bcf40.h"

// Builds the tree from a single node, the one that sends the actor back to the combat area.
void CombatBehaviorTreeReturnToCombatArea::BuildTree()
{
    CreateTree(TreeBuilder(g_returnToCombatAreaName, new CombatBehaviorTreeNodeObject<CombatBehaviorReturnToCombatArea>()).GetNode());
}
