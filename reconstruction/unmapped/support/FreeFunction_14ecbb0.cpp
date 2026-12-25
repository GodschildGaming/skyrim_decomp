// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14ecbb0 Function14ecbb0
// Adapted bodies: none.
#include "FreeFunction_14ecbb0.h"

// Apply the value to supported surface properties throughout the subtree.
void Function14ecbb0(Node14ecbb0* node, float value)
{
    if (auto* surface = node->table->GetSurface14ecbb0(node)) {
        auto* property = surface->property;
        if (property && (property->table->PropertyType14ecbb0(property) == &g_firstType14ecbb0 ||
                         property->table->PropertyType14ecbb0(property) == &g_secondType14ecbb0))
            property->value = value;
    }

    if (node->table->AsBranch14ecbb0(node)) {
        for (unsigned i = 0; i < node->count; ++i) {
            if (auto* child = node->children[i])
                Function14ecbb0(child, value);
        }
    }
}
