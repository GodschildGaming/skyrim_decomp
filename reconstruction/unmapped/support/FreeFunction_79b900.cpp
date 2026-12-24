// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x79b900 Function79b900
// Adapted bodies: none.
#include "FreeFunction_79b900.h"

// Return a null iterator for an empty array or the end of its active storage.
std::uint64_t** Function79b900(Array_79b900* array, std::uint64_t** result)
{
    if (!array->size) {
        *result = nullptr;
        return result;
    }

    auto* data = array->flags < 0 ? array->local : array->heap;
    *result = data + array->size;
    return result;
}
