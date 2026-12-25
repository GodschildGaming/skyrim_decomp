// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, through the included header; the pinned image listing).
// Code origin: adapted from the merged twin skyrim/ai/combat/CombatBehaviorTreeManager_8748a0.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x874950 CombatBehaviorTreeManager_874950::VisitTrees
// CI hash: 0x874950 ?VisitTrees@CombatBehaviorTreeManager_874950@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x8748a0 (reconstruction/skyrim/ai/combat/CombatBehaviorTreeManager_8748a0.cpp)
#include "CombatBehaviorTreeManager_874950.h"

// Hands every registered combat behavior tree to a function that does nothing in this build.
void CombatBehaviorTreeManager_874950::VisitTrees()
{
    for (auto it = trees.begin(); it != trees.end(); ++it) {
        VisitTree874030(it.GetValue());
    }
}
