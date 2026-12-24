// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a3dc0 Function11a3dc0
// Adapted bodies: none.
#include "FreeFunction_11a3dc0.h"

// Free owned storage, unlink the node and restore its base dispatch table.
void Function11a3dc0(Node11a3dc0* node)
{
    node->ops = g_nodeOps11a3dc0;
    Block11a3dc0* block = node->block;
    if (block && node->ownsBlock) {
        g_allocator11a3dc0->methods->deallocate(g_allocator11a3dc0, block->data);
        g_allocator11a3dc0->methods->deallocate(g_allocator11a3dc0, block);
    }

    if (node->link.next) {
        Link11a3dc0& link = node->link;
        link.prev->next = link.next;
        link.next->prev = link.prev;
        link.prev = nullptr;
        link.next = nullptr;
    }
    node->ops = g_baseOps11a3dc0;
}
