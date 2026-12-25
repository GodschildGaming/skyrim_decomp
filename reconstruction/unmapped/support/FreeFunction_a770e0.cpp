// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa770e0 Functiona770e0
// Adapted bodies: none.
#include "FreeFunction_a770e0.h"

// Walks the linked list starting at g_holderA770e0->headD60 and returns the index matching a_target.
std::uint32_t Functiona770e0(const void* a_target)
{
    std::uint32_t index = 0u;
    bool found = false;
    NodeA770e0* node = &g_holderA770e0->headD60;
    while (!found && node != nullptr) {
        if (node->key00 == a_target) {
            found = true;
        } else {
            ++index;
        }
        node = node->next08;
    }
    return index;
}
