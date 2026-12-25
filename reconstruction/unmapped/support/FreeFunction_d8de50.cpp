// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8de50 Functiond8de50
// Adapted bodies: none.
#include "FreeFunction_d8de50.h"

// Release both tagged references and the owner of each record in reverse order.
void Functiond8de50(Bufferd8de50* buffer)
{
    auto remaining = buffer->count;
// Keep the past-the-front sentinel as an integer, never as a pointer.
    auto cursor = reinterpret_cast<std::uintptr_t>(buffer->data) + (remaining - 1) * sizeof(Recordd8de50);
    while (remaining) {
        auto* current = reinterpret_cast<Recordd8de50*>(cursor);
        Dropd8de50(current->second);
        Dropd8de50(current->first);
        if (current->owner)
            Disposed8de50(current->owner);
        cursor -= sizeof(Recordd8de50);
        --remaining;
    }
    Heapd8de50->operations->freeBlock(Heapd8de50, buffer->data);
}
