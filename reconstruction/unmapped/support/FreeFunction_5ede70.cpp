// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ede70 Function5ede70
// Adapted bodies: none
#include "FreeFunction_5ede70.h"

// Returns true when info30 bit 0 is set and the linked list at +0x18 has exactly one non-null entry.
bool Function5ede70(const Owner_5ede70* a_owner)
{
    if ((a_owner->info30->flags3C & 1u) != 0u) {
        std::uint32_t count = 0;
        for (const ListNode_5ede70* node = &a_owner->head18; node != nullptr; node = node->next) {
            if (node->data != nullptr) {
                ++count;
            }
        }
        if (count == 1) {
            return true;
        }
    }
    return false;
}
