// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11926e0 Function11926e0
// Adapted bodies: none.
#include "FreeFunction_11926e0.h"

// The caller supplies a shift below the key width.
// Visit each circular group in tree order with its keys shifted.
void Function11926e0(void* context, Node11926e0* root, Visitor11926e0* visitor, std::uint64_t shift, unsigned flags)
{
    while (root) {
        Function11926e0(context, root->left, visitor, shift, flags);
        auto* entry = root;
        do {
            visitor->visit(entry->payload, entry, entry->key << shift, flags);
            entry = entry->next;
        } while (entry != root);
        root = root->right;
    }
}
