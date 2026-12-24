// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5e6af0 Function5e6af0
// Adapted bodies: none.
#include "FreeFunction_5e6af0.h"

// Return the end of inline or heap storage, using null for an empty array.
void*** Function5e6af0(Array5e6af0* array, void*** result)
{
    if (!array->size) {
        *result = nullptr;
        return result;
    }
    auto data = array->flags < 0 ? array->local : array->heap;
    *result = data + array->size;
    return result;
}
