// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x971fd0 Function971fd0

#include "FreeFunction_971fd0.h"

// Allocates a queue node, initializes its fixed string from g_defaultFixedStr_971fd0 and a newly allocated Str_971fd0 from a_str, and posts the node.
void Function971fd0(void* a_unused, const char* a_str)
{
    (void)a_unused;

    QueueNode_971fd0* const node = AllocNode_62e6a0(&g_queueState_971fd0->slot48);
    CopyFixedStr_eb11e0(&node->fixedStr18, &g_defaultFixedStr_971fd0);
    node->str10 = new Str_971fd0(a_str);
    PostNode_1b47f0(g_queueManager_971fd0, &g_queueState_971fd0->slot160, 0u, node);
}
