// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf3080 Functioncf3080
// Adapted bodies: none
#include "FreeFunction_cf3080.h"

// Writes the end pointer of the array's element storage into outEnd and returns outEnd.
void*** Functioncf3080(const ArrayCf3080* arr, void*** outEnd)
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
