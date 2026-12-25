// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x935ee0 Function935ee0

#include "FreeFunction_935ee0.h"

// Allocates a queue node under memory context 0x46, copies the holder string into it, marks whether it differs from the default holder, and posts it.
void Function935ee0(const StringHolder_935ee0* a_holder)
{
    // NOTE: original function does not check a_holder for null.
    MemContextGuard_935ee0 guard(0x46u);

    QueueNode_935ee0* const node = AllocNode_116e1b0(g_queueManager_21a05c0, &g_queueState_21a05c8->slot10);
    if (node != nullptr) {
        SetString_10d710(&node->str18, a_holder->value00, 0u);
        node->type10 = 0x1Eu;
        node->flag40 = (a_holder->value00 != GetDefaultHolder_17eed0()->value00);
        PostNode_1b47f0(g_queueManager_21a05c0, &g_queueState_21a05c8->slotA0, 0u, node);
    }
}
