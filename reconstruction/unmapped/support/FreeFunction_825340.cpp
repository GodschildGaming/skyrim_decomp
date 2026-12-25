// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x825340 Function825340
// CI hash: 0x825340 ?Function825340@@YAIPEAUContext825340@@PEAUNode825340@@@Z
// Adapted bodies: none.
#include "FreeFunction_825340.h"

// Combine the bits for all indexed leaves below this node.
unsigned Function825340(Context825340* context, Node825340* node)
{
    unsigned mask = 0;
    if (node->count) {
        for (unsigned i = 0; i < node->count; ++i)
            mask |= Function825340(context, node->child825340(i));
    } else {
        auto* table = context->table;
        unsigned index = ~0u;
        for (unsigned i = 0; i < table->count && index == ~0u; ++i) {
            if (table->entries[i] == node)
                index = i;
        }
        if (index != ~0u)
            mask = 1u << index;
    }
    return mask;
}
