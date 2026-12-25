// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0a3f0 Functiond0a3f0
// Adapted bodies: none
#include "FreeFunction_d0a3f0.h"

// Returns blocks smaller than 16 bytes to the pool's free list; forwards larger blocks to the global fallback.
// NOTE: assumes a_pool, a_ptr (for small blocks), and g_fallback3275ae0 (for large blocks) are non-null.
void Functiond0a3f0(PoolD0a3f0* a_pool, void* a_ptr, std::size_t a_size)
{
    if (a_size < 0x10u) {
        FreeNodeD0a3f0* node = static_cast<FreeNodeD0a3f0*>(a_ptr);
        node->next00 = a_pool->free30;
        a_pool->free30 = node;
        return;
    }
    FallbackD0a3f0* fallback = g_fallback3275ae0;
    fallback->vtable00->release60(fallback, a_ptr, a_size);
}
