// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x113b20 Function113b20
// Adapted bodies: none
#include "FreeFunction_113b20.h"

// Searches the global red-black tree for a_key and writes the found node or sentinel to a_out.
Node_113b20** Function113b20(void* a_unused, Node_113b20** a_out, const std::uint64_t* a_key)
{
    (void)a_unused;
    Node_113b20* const head = gHead_113b20;
    Node_113b20* result = head;
    Node_113b20* node = head->parent08;
    while (!node->isnil19) {
        if (node->key20 < *a_key) {
            node = node->right10;
        } else {
            result = node;
            node = node->left00;
        }
    }
    if (result == head || *a_key < result->key20) {
        *a_out = head;
    } else {
        *a_out = result;
    }
    return a_out;
}
