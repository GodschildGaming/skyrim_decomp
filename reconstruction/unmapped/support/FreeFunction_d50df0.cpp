// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd50df0 Functiond50df0
// Adapted bodies: none
#include "FreeFunction_d50df0.h"

// Resizes a ref-counted entry array, releasing truncated entries, adjusting capacity, and null-initializing new slots.
void Functiond50df0(ArrayDatad50df0* a_self, std::size_t a_newSize)
{
    std::size_t oldSize = a_self->size;
    if (a_newSize < oldSize) {
        Entryd50df0::DestructArray(&a_self->data[a_newSize], oldSize - a_newSize);
        if (a_newSize < (a_self->capacity >> 1)) {
            a_self->Reserve(a_self, a_newSize);
        }
    } else if (a_newSize >= a_self->capacity) {
        a_self->Reserve(a_self, a_newSize + (a_newSize >> 2));
    }

    a_self->size = a_newSize;
    if (a_newSize > oldSize) {
        Entryd50df0* entry = &a_self->data[oldSize];
        for (std::size_t count = a_newSize - oldSize; count != 0; --count, ++entry) {
            entry->object = nullptr;
        }
    }
}
