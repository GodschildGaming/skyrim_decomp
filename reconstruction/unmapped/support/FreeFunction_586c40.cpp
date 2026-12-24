// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x586c40 Function586c40
// Adapted bodies: none.
#include "FreeFunction_586c40.h"

// Visit enabled entries in tree order.
void Function586c40(Context586c40* context)
{
    auto node = g_head586c40->left;
    while (node != g_head586c40) {
        if (node->entry->enabled) {
            Visit586c40(context, &node->entry);
        }

        if (node->right->sentinel) {
            auto parent = node->parent;
            while (!parent->sentinel && node == parent->right) {
                node = parent;
                parent = parent->parent;
            }
            node = parent;
        } else {
            node = node->right;
            while (!node->left->sentinel) {
                node = node->left;
            }
        }
    }
}
