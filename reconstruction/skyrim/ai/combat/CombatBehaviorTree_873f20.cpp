// Source exposure: mixed (CrashLogger PDB names and layout; community declarations through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x873f20 CombatBehaviorTree_873f20::CombatBehaviorTree_873f20
// CI hash: 0x873f20 ??0CombatBehaviorTree_873f20@@QEAA@PEBD@Z
// Adapted bodies: none
#include "CombatBehaviorTree_873f20.h"

// Names the tree and registers it, still without a root node, with the manager.
CombatBehaviorTree_873f20::CombatBehaviorTree_873f20(const char* a_name) :
    name(a_name),
    root(nullptr)
{
    CombatBehaviorTreeManager_873f20::GetSingleton().RegisterBehaviorTree(this);
}
