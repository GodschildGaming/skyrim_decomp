// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1446c0 Function1446c0
// Adapted bodies: none.
#include "FreeFunction_1446c0.h"

// Free each owned buffer before releasing the array and resetting its size.
void Function1446c0(Array1446c0* array)
{
    auto* entry = array->entries;
    if (!entry)
        return;

    const unsigned count = array->count;
    for (unsigned i = 0; i < count; ++i, ++entry) {
        if (void* data = entry->data) {
            Buffer1446c0{data};
            entry->data = nullptr;
        }
    }
    release1446c0(array);
    array->count = 0;
}
