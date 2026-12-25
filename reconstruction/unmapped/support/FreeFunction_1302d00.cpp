// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1302d00 Function1302d00
// Adapted bodies: none
#include "FreeFunction_1302d00.h"

#include <intrin.h>

// Initializes a_dst by copying a_src and atomically incrementing its control-block reference count.
RefPair1302d00* Function1302d00(RefPair1302d00* a_dst, const RefPair1302d00* a_src)
{
    a_dst->ptr00 = nullptr;
    a_dst->ctrl08 = nullptr;
    if (a_src->ctrl08 != nullptr) {
        // Atomic refcount increment on control block.
        _InterlockedIncrement(&a_src->ctrl08->refCount08);
    }
    a_dst->ptr00 = a_src->ptr00;
    a_dst->ctrl08 = a_src->ctrl08;
    return a_dst;
}
