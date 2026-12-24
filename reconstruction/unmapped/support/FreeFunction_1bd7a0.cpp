// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1bd7a0 Function1bd7a0
// Adapted bodies: none.
#include "FreeFunction_1bd7a0.h"

// Look up a value by index, stopping at an empty node or the end of the list.
void* Function1bd7a0(const ListOwner1bd7a0* owner, unsigned index)
{
    const Node1bd7a0* node = &owner->head;
    for (unsigned i = 0; i < index; ++i) {
        node = node->next;
        if (!node || !node->value)
            break;
    }
    return node ? node->value : nullptr;
}
