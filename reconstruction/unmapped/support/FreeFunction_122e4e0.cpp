// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122e4e0 Function122e4e0
// Adapted bodies: none.
#include "FreeFunction_122e4e0.h"

// Release the old elements and take over the source array.
void Function122e4e0(Array_122e4e0* destination, Array_122e4e0* source)
{
    if (destination->data()) {
        unsigned count = destination->count;
        auto* element = destination->data();
        if (count) {
            std::size_t remaining = count;
            do {
                destroy_122e4e0(element++);
            } while (--remaining);
        }
        destination->count = 0;
    }
    transfer_122e4e0(destination, source, source->count, sizeof(Element_122e4e0), sizeof(source->local));
    destination->count = source->count;
    source->count = 0;
}
