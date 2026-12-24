// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x929090 Function929090
// CI hash: 0x929090 ?Function929090@@YAPEAPEAIPEAUArray929090@@PEAPEAI@Z
// Adapted bodies: none.
#include "FreeFunction_929090.h"

// Return the end pointer for inline or heap storage, or null for an empty array.
unsigned** Function929090(Array929090* array, unsigned** result)
{
    if (!array->count) {
        *result = nullptr;
        return result;
    }
    auto* data = array->flags < 0 ? array->storage.local : array->storage.heap;
    *result = data + array->count;
    return result;
}
