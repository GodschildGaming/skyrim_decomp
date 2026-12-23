// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1184fa0 Function1184fa0
// Adapted bodies: none.
#include "FreeFunction_1184fa0.h"

// Round the request to the pool alignment and retry once after growth.
void* Function1184fa0(Pool1184fa0* pool, size_t size, size_t alignment)
{
    if (alignment < pool->minimumAlignment)
        alignment = pool->minimumAlignment;
    size = (size + alignment - 1) & ~(alignment - 1);
    if (void* result = allocate1184fa0(pool, size, alignment))
        return result;
    if (!grow1184fa0(pool, size))
        return nullptr;
    return allocate1184fa0(pool, size, alignment);
}
