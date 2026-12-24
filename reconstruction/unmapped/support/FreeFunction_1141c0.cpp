// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1141c0 Function1141c0
// Adapted bodies: none.
#include "FreeFunction_1141c0.h"

// Find the first node whose key meets the lower bound, or return the head sentinel.
Node_1141c0** Function1141c0(void*, Node_1141c0** result, const std::uint64_t* key)
{
    Node_1141c0* bound = g_head_1141c0;
    Node_1141c0* node = bound->parent;
    while (!node->sentinel) {
        if (node->key < *key) {
            node = node->right;
        } else {
            bound = node;
            node = node->left;
        }
    }
    *result = bound;
    return result;
}
