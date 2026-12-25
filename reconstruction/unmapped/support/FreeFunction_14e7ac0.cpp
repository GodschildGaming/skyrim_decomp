// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e7ac0 Function14e7ac0
// Adapted bodies: none.
#include "FreeFunction_14e7ac0.h"

// Counts the number of nodes in the linked list starting at head00.
std::uint32_t Function14e7ac0(const List_14e7ac0* a_list)
{
    std::uint32_t count = 0u;
    for (const Node_14e7ac0* node = a_list->head00; node != nullptr; node = node->next28) {
        ++count;
    }
    return count;
}
