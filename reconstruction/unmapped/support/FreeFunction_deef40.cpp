// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdeef40 Functiondeef40
// Adapted bodies: none.
#include "FreeFunction_deef40.h"

// Resize the array and initialize new records with empty bounds.
void Functiondeef40(Arraydeef40* array, std::size_t size)
{
    const auto oldSize = array->size;
    if (size < oldSize) {
        if (size < array->capacity / 2)
            Reservedeef40(array, array, size);
    } else if (size >= array->capacity) {
        Reservedeef40(array, array, size + size / 4);
    }
    array->size = size;
    if (size > oldSize) {
        auto record = array->data + oldSize;
        for (auto remaining = size - oldSize; remaining; --remaining, ++record) {
            record->top = record->left = 1.0e30f;
            record->bottom = record->right = -1.0e30f;
            Initdeef40(record->payload);
        }
    }
}
