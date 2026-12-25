// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x417b30 Function417b30
// Adapted bodies: none
#include "FreeFunction_417b30.h"

// Returns true when any linked node holds an item matching both a_id and a_key.
bool Function417b30(const Owner_417b30* a_owner, std::uint32_t a_id, const void* a_key)
{
    for (const Node_417b30* node = a_owner->head1c0; node && node->item00; node = node->next08) {
        if (node->item00->id1c == a_id && node->item00->owner10 == a_key) {
            return true;
        }
    }
    return false;
}
