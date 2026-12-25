// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the merged header CombatBehaviorSavedData.h, the image's run-time type information, community declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the class template and the thread come from the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55f210 CombatBehaviorFallbackSelector<NextChildSelector>::Enter
// CI hash: 0x55f210 ?Enter@?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@QEAAXXZ
// Adapted bodies: none.
#include "CombatBehaviorFallbackSelector_55f210.h"

// Moves the thread to the next child of its node; without one the thread is marked as failed and goes back up.
void CombatBehaviorFallbackSelector<NextChildSelector>::Enter()
{
    const CombatBehaviorTreeNode* const node = g_currentThread_tls_0x6a0->currentNode;
    child = SelectNext86fae0(&selector, node, child);
    if (child != -1) {
        g_currentThread_tls_0x6a0->Descend(child);
    } else {
        g_currentThread_tls_0x6a0->SetFailed(true);
        g_currentThread_tls_0x6a0->Ascend();
    }
}
