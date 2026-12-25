// 0xecd590 Functionecd590
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_ecd590.h"

// Looks up an entry in a temporary cache and falls back to querying queryObj and storing the result on miss.
// NOTE: original assumes queryObj is non-null when input is non-null and the cache misses.
std::uint32_t Functionecd590(void* /*unused0*/, void* input, QueryObj_ecd590* queryObj, void* outBuf) {
    CacheObj_ecd590 cache;
    KeyObj_ecd590 key;
    MakeKey_ecd590(&key, input);

    std::uint32_t status = 0u;
    if (!TryLookup_ecd590(cache.sub08, &key, outBuf)) {
        void* outPtr = nullptr;
        if (input != nullptr) {
            status = queryObj->QueryItem(input, outBuf, &outPtr, false);
            if (status == 0u) {
                StoreEntry_ecd590(&cache, &key, outBuf);
            }
        } else {
            status = 2u;
        }
    }
    return status;
}
