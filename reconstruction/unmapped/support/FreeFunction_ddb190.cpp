// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xddb190 Functionddb190
// Adapted bodies: none.
#include <new>
#include "FreeFunction_ddb190.h"

// Resize the array, releasing removed elements and initializing new ones.
void Functionddb190(Arrayddb190* array, std::size_t size)
{
    const auto oldSize = array->size;
    if (size < oldSize) {
        DestroyRangeddb190(array->data + size, oldSize - size);
        if (size < array->capacity / 2)
            Reserveddb190(array, array, size);
    } else if (size >= array->capacity) {
        Reserveddb190(array, array, size + size / 4);
    }

    array->size = size;
    if (size > oldSize) {
        auto* next = array->data + oldSize;
        for (auto count = size - oldSize; count; --count) {
            new (next) Elementddb190;
            ++next;
        }
    }
}
