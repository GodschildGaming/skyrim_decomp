// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1156c0 Function1156c0
// Adapted bodies: none.
#include "FreeFunction_1156c0.h"

// Find the first node at or above the key, falling back to the tree sentinel.
Node_1156c0* Function1156c0(void*, const std::uint64_t& key)
{
    auto* bound = g_head_1156c0;
    auto* node = bound->parent;
    while (!node->sentinel) {
        if (node->key < key) {
            node = node->right;
        } else {
            bound = node;
            node = node->left;
        }
    }
    return bound;
}
