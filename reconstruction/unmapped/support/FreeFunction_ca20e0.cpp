// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca20e0 Functionca20e0
// Adapted bodies: none.
#include "FreeFunction_ca20e0.h"

// Return a borrowed lookup result when it satisfies the optional filter.
void* Functionca20e0(void* context, void* key, void* filter)
{
    if (!key) {
        return nullptr;
    }
    void* item;
    lookup_ca20e0(context, &item, key);
    void* result;
    if (item && (!filter || compare_ca20e0(classify_ca20e0(filter), classify_ca20e0(unwrap_ca20e0(&item))) == 0)) {
        result = item;
    } else {
        result = nullptr;
    }
    if (item) {
        release_ca20e0(item);
    }
    return result;
}
