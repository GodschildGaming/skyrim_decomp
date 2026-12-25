// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12161e0 Function12161e0
// Adapted bodies: none.
#include "FreeFunction_12161e0.h"

// Release the destination's tagged references and take the source array.
void Function12161e0(Array_12161e0* dest, Array_12161e0* source)
{
    if (dest->data_12161e0()) {
        const unsigned count = dest->count;
        auto* entry = dest->data_12161e0();
        if (count) {
            std::uintptr_t remaining = count;
            do {
                *entry &= ~std::uintptr_t{1};
                auto* object = reinterpret_cast<Object_12161e0*>(*entry);
// Release one shared reference atomically.
                if (object && _InterlockedExchangeAdd(&object->references, -1) == 1)
                    delete object;
                ++entry;
            } while (--remaining);
        }
        dest->count = 0;
    }

    transfer_12161e0(dest, source, source->count, 8, 16);
    dest->count = source->count;
    source->count = 0;
}
