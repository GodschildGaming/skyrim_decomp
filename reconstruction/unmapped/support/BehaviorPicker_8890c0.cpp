// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BehaviorPicker_8890c0::Pick.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8890c0 BehaviorPicker_8890c0::Pick
// CI hash: 0x8890c0 ?Pick@BehaviorPicker_8890c0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_e_o2.cpp:643
// Adapted bodies: BehaviorPicker_8890c0::Pick.
#include "BehaviorPicker_8890c0.h"

// Without a choice the running behavior is marked as failed and left.
void BehaviorPicker_8890c0::Pick()
{
    const CombatBehaviorTreeNode* const node = g_currentThread_tls_0x6a0->currentNode;
    const std::uint32_t index = choices.Choose(node, 0xFFFFFFFF);
    if (index != 0xFFFFFFFF) {
        g_currentThread_tls_0x6a0->Descend(index);
    } else {
        g_currentThread_tls_0x6a0->SetFailed(true);
        g_currentThread_tls_0x6a0->Ascend();
    }
}
