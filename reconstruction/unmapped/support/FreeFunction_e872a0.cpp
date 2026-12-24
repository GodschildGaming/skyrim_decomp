// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe872a0 Functione872a0
// Adapted bodies: none.
#include "FreeFunction_e872a0.h"

// Resize the backing storage without discarding live elements.
void Functione872a0(ArrayE872a0* array, unsigned requested, bool shrink)
{
    if (requested == array->capacity || !array->format->enabled)
        return;
    if (requested < array->size)
        requested = array->size;
    if (requested <= array->capacity && (!shrink || array->capacity == requested))
        return;

    void* storage = requested
        ? array->heap->methods->reserveBytes(array->heap, requested * array->format->stride, 0)
        : nullptr;
    if (array->storage) {
        if (storage)
            std::memcpy(storage, array->storage, array->size * array->format->stride);
        globalHeapE872a0->methods->release(globalHeapE872a0, array->storage);
    }
    array->storage = storage;
    array->capacity = requested;
}
