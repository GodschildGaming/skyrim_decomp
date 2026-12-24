// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e26c0 List1e26c0::List1e26c0
// CI hash: 0x1e26c0 ??0List1e26c0@@QEAA@PEBU0@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_1e26c0.h"

// Copy the list with one entry appended or the last entry removed.
List1e26c0::List1e26c0(const List1e26c0* source, void* extra)
{
    const unsigned size = source->count + (extra ? 1 : -1);
    if (size) {
        count = size;
        Allocate1e26c0(this);
    }
    unsigned i = 0;
    for (; i < source->count && i < size; ++i) {
        data[i] = source->data[i];
    }
    if (extra) {
        data[i] = extra;
    }
}
