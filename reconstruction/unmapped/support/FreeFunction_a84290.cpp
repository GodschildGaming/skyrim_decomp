// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa84290 Functiona84290
// Adapted bodies: none.
#include "FreeFunction_a84290.h"

// Find the in-order successor before detaching and disposing of the node.
Nodea84290** Functiona84290(void* tree, Nodea84290** result, Nodea84290* node)
{
    auto current = node;
    auto next = current->right;
    if (next->sentinel) {
        next = current->parent;
        while (!next->sentinel && current == next->right) {
            current = next;
            next = next->parent;
        }
    } else {
        while (!next->left->sentinel)
            next = next->left;
    }

    auto removed = Detacha84290(tree, node);
    Cleara84290(removed->payload);
    if (removed->data && (removed->flags & 3) == 1)
        Releasea84290(removed->data);
    Disposea84290(removed, sizeof(Nodea84290));
    *result = next;
    return result;
}
