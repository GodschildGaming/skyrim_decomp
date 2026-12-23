// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfd6d0 Functiondfd6d0
// Adapted bodies: none.
#include "FreeFunction_dfd6d0.h"

// Retain the replacement before releasing the previous block and its data.
extern "C" Block_dfd6d0** Functiondfd6d0(Block_dfd6d0** dest, Block_dfd6d0* const* source)
{
    auto next = *source;
    if (next)
        ++next->refs;

    auto old = *dest;
    if (old && --old->refs == 0) {
        heap_dfd6d0->release(old->data);
        old->data = nullptr;
        heap_dfd6d0->release(old);
    }
    *dest = next;
    return dest;
}
