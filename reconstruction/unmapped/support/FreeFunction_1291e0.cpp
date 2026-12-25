// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1291e0 Function1291e0
// Adapted bodies: none.
#include "FreeFunction_1291e0.h"

// Find an equal key or insert a new node at its lower bound.
Result1291e0* Function1291e0(Tree1291e0* tree, Result1291e0* result, const Key1291e0* key)
{
    auto head = tree->head1291e0;
    auto bound = head;
    auto node = head->parent1291e0;
    while (!node->sentinel1291e0) {
        if (node->key1291e0 < *key)
            node = node->right1291e0;
        else {
            bound = node;
            node = node->left1291e0;
        }
    }
    if (bound != head && !(*key < bound->key1291e0)) {
        result->position1291e0 = bound;
        result->inserted1291e0 = false;
        return result;
    }
    Entry1291e0 entry{key};
    auto fresh = create1291e0(tree, head, entry);
    insert1291e0(tree, &entry, bound, &fresh->key1291e0, fresh);
    result->position1291e0 = entry.position1291e0;
    result->inserted1291e0 = true;
    return result;
}
