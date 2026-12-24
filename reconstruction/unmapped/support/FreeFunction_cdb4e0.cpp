// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcdb4e0 Functioncdb4e0
// Adapted bodies: none.
#include "FreeFunction_cdb4e0.h"

// Return a null iterator for an empty array or the end of its active storage.
std::uint32_t** Functioncdb4e0(Array_cdb4e0* array, std::uint32_t** result)
{
    if (!array->size) {
        *result = nullptr;
        return result;
    }

    auto* data = array->flags < 0 ? array->local : array->heap;
    *result = data + array->size;
    return result;
}
