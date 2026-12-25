// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5d800 Functiond5d800
// Adapted bodies: none
#include "FreeFunction_d5d800.h"

#include <new>

// Allocates and initializes a derived helper object from the context's root allocator.
Derived_d5d800* Functiond5d800(void* a_unused, Ctx_d5d800* a_ctx)
{
    (void)a_unused;
    void* const mem = a_ctx->root_f0->alloc520->Alloc50(sizeof(Derived_d5d800), 0);
    return mem ? new (mem) Derived_d5d800(a_ctx) : nullptr;
}
