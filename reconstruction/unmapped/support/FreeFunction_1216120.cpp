// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1216120 Function1216120
// Adapted bodies: none.
#include "FreeFunction_1216120.h"

#include <intrin.h>

// Release tagged references before transferring the source storage and count.
void Function1216120(Array_1216120* dest, Array_1216120* source)
{
    if (dest->data()) {
        unsigned count = dest->count;
        auto* entry = dest->data();
        if (count) {
            std::uintptr_t left = count;
            do {
                *entry &= ~std::uintptr_t{1};
                auto* object = reinterpret_cast<Object_1216120*>(*entry);
// Only the last owner destroys the object.
                if (object && _InterlockedExchangeAdd(&object->references, -1) == 1)
                    object->release(1);
                ++entry;
                --left;
            } while (left);
        }
        dest->count = 0;
    }
    Move_1216120(dest, source, source->count, sizeof(std::uintptr_t), alignof(std::uintptr_t));
    dest->count = source->count;
    source->count = 0;
}
