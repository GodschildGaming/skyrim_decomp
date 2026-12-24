// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe44ee0 Functione44ee0
// Adapted bodies: none.
#include "FreeFunction_e44ee0.h"

// Destroy removed elements and adjust capacity before recording the new size.
void Functione44ee0(Array_e44ee0* array, void* heap, std::size_t count)
{
    if (count < array->size) {
        Destroy_e44ee0(array->data + count, array->size - count);
        if (count < array->capacity / 2)
            Reserve_e44ee0(array, heap, count);
    } else if (count >= array->capacity) {
        Reserve_e44ee0(array, heap, count + count / 4);
    }
    array->size = count;
}
