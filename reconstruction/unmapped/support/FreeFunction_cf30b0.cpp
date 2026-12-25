// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf30b0 Functioncf30b0
// Adapted bodies: none
#include "FreeFunction_cf30b0.h"

// Writes the end pointer of the 32-byte element array into outEnd and returns outEnd.
ElemCf30b0** Functioncf30b0(const ArrayCf30b0* arr, ElemCf30b0** outEnd)
{
    const std::uint32_t count = arr->count10;
    if (count == 0u)
    {
        *outEnd = nullptr;
        return outEnd;
    }
    *outEnd = arr->data00 + count;
    return outEnd;
}
