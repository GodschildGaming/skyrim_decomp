// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbc3d50 ReleaseReferencesbc3d50
// CI hash: 0xbc3d50 ?ReleaseReferencesbc3d50@@YAXPEAUArray_11eafe0@@II@Z
// StoresInPlace: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_bc3d50.h"

#include <intrin.h>

// The array keeps its entries in place when the top bit of its flags is set.
static inline bool StoresInPlace(const Array_11eafe0& a_array)
{
    return a_array.flags < 0;
}

// Gives up the references in a range of the array. The last reference to an object deletes it.
void ReleaseReferencesbc3d50(Array_11eafe0* a_array, unsigned a_start, unsigned a_count)
{
    Object_11eafe0** const entries = (StoresInPlace(*a_array) ? a_array->local : a_array->entries) + a_start;
    for (unsigned index = 0; index < a_count; ++index) {
        Object_11eafe0* const object = entries[index];
        // The count is shared between threads.
        if (object && _InterlockedExchangeAdd(&object->references, -1) == 1) {
            delete object;
        }
    }
}
