// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5fb20 Functione5fb20
// Adapted bodies: none.
#include "FreeFunction_e5fb20.h"

// Resize the array and clear each newly exposed entry.
void Functione5fb20(Arraye5fb20* array, std::size_t size)
{
    const auto oldSize = array->size;
    if (size < oldSize) {
        if (size < array->capacity / 2)
            Reservee5fb20(array, array, size);
    } else if (size >= array->capacity) {
        Reservee5fb20(array, array, size + size / 4);
    }
    array->size = size;
    if (size > oldSize) {
        auto* entry = array->data + oldSize;
        for (auto remaining = size - oldSize; remaining; --remaining, ++entry) {
            entry->key = nullptr;
            entry->value = nullptr;
            entry->active = false;
            entry->next = nullptr;
        }
    }
}
