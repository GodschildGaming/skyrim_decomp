// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3424a0 Function3424a0
// Adapted bodies: none
#include "FreeFunction_3424a0.h"

// Walks the linked list at owner00->head60 and returns true if any node's item matches a_id.
bool Function3424a0(const Holder3424a0* a_holder, std::uint32_t a_id)
{
    const Owner3424a0* owner = a_holder->owner00;
    if (owner == nullptr) {
        return false;
    }
    for (const Node3424a0* node = &owner->head60; node != nullptr && node->item00 != nullptr; node = node->next08) {
        if (node->item00->id18 == a_id) {
            return true;
        }
    }
    return false;
}
