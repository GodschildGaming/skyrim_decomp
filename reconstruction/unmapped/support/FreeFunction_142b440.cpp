// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142b440 Function142b440
// Adapted bodies: none
#include "FreeFunction_142b440.h"

// Reallocates self's pointer buffer to hold newCap elements, copies existing pointers, frees the old buffer if non-null, and updates self's bounds.
void Function142b440(PointerVec_142b440* self, std::size_t newCap)
{
    // NOTE: original function dereferences self, g_alloc_142b440, and the element buffers without null checks.
    std::ptrdiff_t count = self->last - self->first;
    void** newBuf = static_cast<void**>(g_alloc_142b440(newCap * sizeof(void*)));
    void** oldFirst = self->first;
    try {
        void** src = oldFirst;
        void** oldLast = self->last;
        void** dst = newBuf;
        for (; src != oldLast; ++src, ++dst) {
            *dst = *src;
        }
    } catch (...) {
        self->GetAllocator().Deallocate(newBuf, newCap);
        throw;
    }

    if (oldFirst != nullptr) {
        self->GetAllocator().Deallocate(oldFirst, static_cast<std::size_t>(self->end - oldFirst));
    }

    self->first = newBuf;
    self->last = newBuf + count;
    self->end = newBuf + newCap;
}
