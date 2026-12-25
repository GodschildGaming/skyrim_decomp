// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x407c90 Function407c90
// Adapted bodies: none.
#include "FreeFunction_407c90.h"

// Searches the linked list starting at head30 for a node whose key20 equals *a_key.
bool Function407c90(const List_407c90* a_list, const std::uint32_t* a_key)
{
    for (const Node_407c90* node = a_list->head30; node != nullptr; node = node->next10) {
        if (node->key20 == *a_key) {
            return true;
        }
    }
    return false;
}
