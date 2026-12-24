// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1268c0 Function1268c0
// Adapted bodies: none.
#include "FreeFunction_1268c0.h"

// Append the entry to the chain and return it.
Node1268c0* Function1268c0(Node1268c0* entry, Node1268c0** head)
{
    auto tail = *head;
    if (!tail) {
        *head = entry;
        return entry;
    }

    while (tail->next)
        tail = tail->next;
    tail->next = entry;
    return entry;
}
