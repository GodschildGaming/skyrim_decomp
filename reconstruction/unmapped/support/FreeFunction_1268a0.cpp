// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1268a0 Function1268a0
// Adapted bodies: none.
#include "FreeFunction_1268a0.h"

// Searches the linked list starting at a_head for a node matching a_key and returns its value28, or nullptr.
void* Function1268a0(std::uint32_t a_key, const Node1268a0* a_head)
{
    for (const Node1268a0* cur = a_head; cur != nullptr; cur = cur->next30) {
        if (cur->key00 == a_key) {
            return cur->value28;
        }
    }
    return nullptr;
}
