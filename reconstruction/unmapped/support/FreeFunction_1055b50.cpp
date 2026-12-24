// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1055b50 Function1055b50
// Adapted bodies: none.
#include "FreeFunction_1055b50.h"

// Refresh the status flag on eligible nodes and visit each child.
void Function1055b50(Node1055b50* node)
{
    if (!node)
        return;
    auto* resolved = node->ops->resolve(node);
    if (!resolved)
        return;

    resolved->flags &= ~0x200u;
    if (!node->parent && (!node->link || !node->link->state || node->link->state->mode != 1)) {
        if (Test1055b50(node->payload))
            node->flags |= 0x200u;
        else
            node->flags &= ~0x200u;
    }

    for (unsigned i = 0; i < resolved->count; ++i)
        Function1055b50(resolved->children[i]);
}
