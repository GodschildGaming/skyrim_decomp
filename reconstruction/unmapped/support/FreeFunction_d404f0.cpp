// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd404f0 Functiond404f0
// Adapted bodies: none.
#include "FreeFunction_d404f0.h"

// Assign the record while retaining incoming references before releasing old ones.
Recordd404f0* Functiond404f0(Recordd404f0* dst, const Recordd404f0* src)
{
    if (auto* incoming = src->primary)
        incoming->flags = (incoming->flags + 1) & 0x8fffffff;
    if (auto* old = dst->primary) {
        if (old->flags & 0x03ffffff) {
            --old->flags;
            updated404f0(old);
        }
    }
    dst->primary = src->primary;

    if (src->shared)
        ++src->shared->references;
    auto* old = dst->shared;
    if (old && --old->references <= 0) {
        destroyd404f0(old);
        heapd404f0->table->release(heapd404f0, old);
    }
    dst->shared = src->shared;
    assignd404f0(&dst->tail, &src->tail);
    return dst;
}
