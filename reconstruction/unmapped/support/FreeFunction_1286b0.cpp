// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1286b0 Function1286b0
// Adapted bodies: none.
#include "FreeFunction_1286b0.h"

// Find the first node at or above the key, falling back to the sentinel.
Node_1286b0** Function1286b0(Node_1286b0* const* head, Node_1286b0** result, const unsigned long long* key)
{
    auto* candidate = *head;
    auto* node = candidate->parent;
    while (!node->sentinel) {
        if (node->key < *key) {
            node = node->right;
        } else {
            candidate = node;
            node = node->left;
        }
    }
    *result = candidate;
    return result;
}
