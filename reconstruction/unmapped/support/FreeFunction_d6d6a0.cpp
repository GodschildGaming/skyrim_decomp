// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6d6a0 Functiond6d6a0
// CI hash: 0xd6d6a0 ?Functiond6d6a0@@YAXPEAUListd6d6a0@@H@Z
// Adapted bodies: none.
#include "FreeFunction_d6d6a0.h"

// Release removed entries and initialize any newly added slots to null.
void Functiond6d6a0(Listd6d6a0* list, int count)
{
    auto& array = list->array;
    std::size_t oldSize = array.size;
    std::size_t size = count >= 0 ? count : 0;
    for (auto i = size; i < oldSize; ++i) {
        auto* item = array.items[i];
        if (item) {
            destroyd6d6a0(item);
            poold6d6a0->methods->release(poold6d6a0, item);
        }
    }
    resized6d6a0(&array, size);
    while (oldSize < size)
        array.items[oldSize++] = nullptr;
}
