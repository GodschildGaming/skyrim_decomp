// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x518c90 Function518c90
// Adapted bodies: none.
#include "FreeFunction_518c90.h"

// Search the accepted subtree in child order for the first matching packed key.
Node518c90* Function518c90(Node518c90* node, const void* query, unsigned key)
{
    Node518c90* result = nullptr;
    if (Accepts518c90(node, query)) {
        if (key == ((node->flags >> 21) & 0x3fc))
            return node;
        if (node->children) {
            for (int i = 0; i < 4; ++i) {
                result = Function518c90(node->children ? &node->children[static_cast<unsigned>(i)] : nullptr, query, key);
                if (result)
                    break;
            }
        }
    }
    return result;
}
