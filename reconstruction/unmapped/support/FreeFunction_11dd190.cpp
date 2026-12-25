// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11dd190 Function11dd190
// Adapted bodies: none
#include "FreeFunction_11dd190.h"

// Writes the end pointer of the inline or heap array storage into outEnd and returns outEnd.
Elem11dd190** Function11dd190(Array11dd190* arr, Elem11dd190** outEnd)
{
    const std::uint32_t count = arr->count78;
    if (count == 0u)
    {
        *outEnd = nullptr;
        return outEnd;
    }
    Elem11dd190* base = (arr->capacity00 < 0)
        ? reinterpret_cast<Elem11dd190*>(&arr->heapData08)
        : arr->heapData08;
    *outEnd = base + count;
    return outEnd;
}
