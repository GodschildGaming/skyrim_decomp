// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations, sibling decompilation code and CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_e_o2.cpp:737
// 0x8b0010 CombatBehaviorNode::EnterNextChild8b0010
// CI hash: 0x8b0010 ?EnterNextChild8b0010@CombatBehaviorNode@@QEAAXXZ
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "CombatBehaviorNode_8b0010.h"

// Goes on with the next child, or fails and returns to the parent when there is none left.
void CombatBehaviorNode::EnterNextChild8b0010()
{
    const CombatBehaviorTreeNode* node = g_currentThread_tls_0x6a0->currentNode;
    currentChild = selector.SelectChild86fda0(node, currentChild);
    if (currentChild != ChildSelector8b0010::kNoChild) {
        g_currentThread_tls_0x6a0->Descend(currentChild);
    } else {
        g_currentThread_tls_0x6a0->SetFailed(true);
        g_currentThread_tls_0x6a0->Ascend();
    }
}
