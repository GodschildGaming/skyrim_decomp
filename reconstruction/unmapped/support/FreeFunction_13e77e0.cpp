// 0x13e77e0 Function13e77e0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_13e77e0.h"

// Reserves an exact buffer capacity for a 16-byte pair vector using global memory hooks.
// NOTE: original assumes vec and g_memGet_13e77e0 are non-null.
void Function13e77e0(PairVec_13e77e0* vec, std::size_t newCap) {
    std::ptrdiff_t oldCount = vec->end08 - vec->begin00;
    PairEntry_13e77e0* newBuf = static_cast<PairEntry_13e77e0*>(g_memGet_13e77e0(newCap * sizeof(PairEntry_13e77e0)));
    try {
        std::uninitialized_copy(vec->begin00, vec->end08, newBuf);
    } catch (...) {
        GetAlloc_13e77e0(vec)->FreeBuf(newBuf, newCap);
        throw;
    }
    if (vec->begin00 != nullptr && g_memGet_13e77e0 != nullptr && g_memFree_13e77e0 != nullptr) {
        g_memFree_13e77e0(vec->begin00);
    }
    vec->begin00 = newBuf;
    vec->end08 = newBuf + oldCount;
    vec->cap10 = newBuf + newCap;
}
