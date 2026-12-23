// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2dc40 Functiond2dc40
// Adapted bodies: none.
#include "FreeFunction_d2dc40.h"

// Adjust storage for the new count and clear the flags of added entries.
void Functiond2dc40(Arrayd2dc40* array, std::size_t count)
{
    const auto oldSize = array->size;
    if (count < oldSize) {
        if (count < array->capacity / 2)
            resizeStoraged2dc40(array, array, count);
    } else if (count >= array->capacity) {
        resizeStoraged2dc40(array, array, count + count / 4);
    }

    array->size = count;
    if (count > oldSize) {
        auto entry = array->data + oldSize;
        for (auto remaining = count - oldSize; remaining; --remaining)
            (entry++)->flags = 0;
    }
}
