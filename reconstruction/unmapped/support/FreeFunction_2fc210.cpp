// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2fc210 Function2fc210
// CI hash: 0x2fc210 ?Function2fc210@@YAPEAPEA_KPEAUArray2fc210@@PEAPEA_K@Z
// Adapted bodies: none.
#include "FreeFunction_2fc210.h"

// Return the end pointer for inline or heap storage, or null for an empty array.
unsigned long long** Function2fc210(Array2fc210* array, unsigned long long** result)
{
    if (!array->count) {
        *result = nullptr;
        return result;
    }
    auto* data = array->flags < 0 ? array->storage.local : array->storage.heap;
    *result = data + array->count;
    return result;
}
