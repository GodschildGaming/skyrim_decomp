// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x111ea0 Function111ea0
// Adapted bodies: none.
#include "FreeFunction_111ea0.h"

// Find the first tree node whose key is at least the requested string.
Node111ea0* Function111ea0(void*, const Key111ea0& key)
{
    auto* result = TreeHead111ea0;
    auto* node = result->parent;
    while (!node->sentinel) {
        const auto& current = node->key;
        const char* right = key.capacity < 16 ? key.local : key.data;
        const char* left = current.capacity < 16 ? current.local : current.data;
        const auto common = key.length >= current.length ? current.length : key.length;
        const int order = std::memcmp(left, right, common);
        if ((order == 0 && current.length < key.length) || order < 0) {
            node = node->right;
        } else {
            result = node;
            node = node->left;
        }
    }
    return result;
}
