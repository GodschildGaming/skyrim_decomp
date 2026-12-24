// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a49d0 Function11a49d0
// CI hash: 0x11a49d0 ?Function11a49d0@@YAXPEAXPEAUEntry11a49d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_11a49d0.h"

// Unlink the node and clear its links before returning it to the pool.
void Function11a49d0(void*, Entry11a49d0* entry)
{
    auto* node = entry->node;
    node->previous->next = node->next;
    node->next->previous = node->previous;
    node->previous = nullptr;
    node->next = nullptr;
    g_pool11a49d0->operations->release(g_pool11a49d0, node);
}
