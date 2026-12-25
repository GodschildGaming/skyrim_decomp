// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x206500 Function206500
// Adapted bodies: none
#include "FreeFunction_206500.h"

// Writes the end pointer of the array's element storage into outEnd and returns outEnd.
void*** Function206500(const Array206500* arr, void*** outEnd)
{
    const std::uint32_t count = arr->count18;
    if (count == 0u)
    {
        *outEnd = nullptr;
        return outEnd;
    }
    *outEnd = arr->data08 + count;
    return outEnd;
}
