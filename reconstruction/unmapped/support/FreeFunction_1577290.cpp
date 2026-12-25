// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1577290 Function1577290
// Adapted bodies: none
#include "FreeFunction_1577290.h"

// Reset value34 to INT32_MAX on every payload node in the list, then clear the head pointer.
void Function1577290(Owner1577290* a_owner)
{
    Node1577290* node = a_owner->head68;
    while (node != nullptr) {
        Payload1577290* const* slot = &node->payload10;
        node = node->next;
        Payload1577290* payload = *slot;
        if (payload != nullptr) {
            payload->inner128->value34 = 0x7FFFFFFF;
        }
    }
    a_owner->head68 = nullptr;
}
