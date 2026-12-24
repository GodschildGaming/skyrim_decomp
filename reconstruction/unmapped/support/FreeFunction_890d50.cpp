// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x890d50 Function890d50
// Adapted bodies: none.
#include "FreeFunction_890d50.h"

// Copy selected state and transfer a counted reference to the destination.
void Function890d50(const State890d50* source, State890d50* destination)
{
    CopyBase890d50(source, destination);
    auto* previous = destination->shared;
    auto* next = source->shared;
    if (previous != next) {
        if (next) {
// Retain the incoming shared resource.
            _InterlockedIncrement(&next->references);
        }
        destination->shared = next;
        if (previous) {
// Release the previous reference atomically.
            const long count = _InterlockedDecrement(&previous->references);
            if (count == 0) {
                previous->methods->release(previous);
            }
        }
    }
    destination->first = source->first;
    destination->second = source->second;
    destination->third = source->third;
    destination->fourth = source->fourth;
    destination->block = source->block;
}
