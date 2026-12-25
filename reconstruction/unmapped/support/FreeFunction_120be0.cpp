// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x120be0 Function120be0
// Adapted bodies: none
#include "FreeFunction_120be0.h"

#include <intrin.h>

// Copies a refcounted pointer slot and atomically increments the target's reference count when non-null.
RefPtr120be0* Function120be0(RefPtr120be0* a_dst, const RefPtr120be0* a_src)
{
    RefObj120be0* obj = a_src->ptr00;
    if (obj != nullptr) {
        // Atomic refcount increment on shared object.
        _InterlockedExchangeAdd(&obj->refCount08, 1);
        obj = a_src->ptr00;
    }
    a_dst->ptr00 = obj;
    return a_dst;
}
