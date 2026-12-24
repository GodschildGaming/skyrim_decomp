// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe7a950 Functione7a950
// CI hash: 0xe7a950 ?Functione7a950@@YAXPEAUArraye7a950@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_e7a950.h"

// Resize the array and zero each newly added entry.
void Functione7a950(Arraye7a950* array, std::uint64_t size)
{
    const auto oldSize = array->size;
    if (size < oldSize) {
        if (size < (array->capacity >> 1))
            reservee7a950(array, array, size);
    } else if (size >= array->capacity) {
        reservee7a950(array, array, size + (size >> 2));
    }
    array->size = size;
    if (size > oldSize) {
        auto* entry = array->data + oldSize;
        for (auto remaining = size - oldSize; remaining; --remaining) {
            entry->first = 0;
            entry->second = 0;
            ++entry;
        }
    }
}
