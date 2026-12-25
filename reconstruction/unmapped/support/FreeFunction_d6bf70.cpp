// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6bf70 Functiond6bf70
// Adapted bodies: none
#include "FreeFunction_d6bf70.h"

#include <intrin.h>

// Releases holderD0, destroys and frees items70[0..count78), decrements the refcount in tagged88, and calls DestroyBase_d6bf70.
void Functiond6bf70(Self_d6bf70* a_self)
{
    // NOTE: original function does not check a_self or g_mem_d6bf70 for null.
    if (a_self->holderD0 != nullptr) {
        g_mem_d6bf70->Free60(a_self->holderD0->inner00);
        g_mem_d6bf70->Free60(a_self->holderD0);
    }

    const std::size_t count = a_self->count78;
    for (std::size_t i = 0u; i < count; ++i) {
        if (a_self->items70[i] != nullptr) {
            DestroyElem_d6bf70(a_self->items70[i]);
        }
        g_mem_d6bf70->Free60(a_self->items70[i]);
    }
    g_mem_d6bf70->Free60(a_self->items70);

    Ref_d6bf70* const ref = reinterpret_cast<Ref_d6bf70*>(a_self->tagged88 & ~static_cast<std::uintptr_t>(3u));
    // Atomic reference-count decrement on tagged shared control block.
    if (_InterlockedExchangeAdd(&ref->count08, -1) == 1) {
        g_mem_d6bf70->Free60(ref);
    }

    DestroyBase_d6bf70(a_self);
}
