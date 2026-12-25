// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeManager_874950: STANDIN GUESS(low); the class CombatBehaviorTreeManager of CombatBehaviorTreeManager_8748a0.h, which does not declare the member below
// CombatBehaviorTreeManager_874950::VisitTrees, VisitTree874030, a_tree: GUESS(low); 0x874030 always returns true and shares its code with other such functions
#pragma once

#include "CombatBehaviorTreeManager_8748a0.h"

bool VisitTree874030(CombatBehaviorTree* a_tree);  // compared callee: 0x874030

class CombatBehaviorTreeManager_874950 : public CombatBehaviorTreeManager
{
public:
    void VisitTrees();  // compared: 0x874950
};
