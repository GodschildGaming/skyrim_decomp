// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x127100 Function127100
// Adapted bodies: none.
#include "FreeFunction_127100.h"

// Drop one packed reference and destroy the object when the count reaches zero.
void Function127100(Reference_127100* object)
{
    if (!object)
        return;

    long observed = object->state;
    long previous;
    long next;
    do {
        previous = observed;
        next = static_cast<long>(static_cast<unsigned long>(previous) - 0x1000u);
// Update the shared reference count atomically.
        observed = _InterlockedCompareExchange(&object->state, next, previous);
    } while (observed != previous);

    if (!(next & 0xfffff000u))
        object->Destroy_127100(1);
}
