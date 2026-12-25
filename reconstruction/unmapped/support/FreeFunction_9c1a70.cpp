// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9c1a70 Function9c1a70
// Adapted bodies: none.
#include "FreeFunction_9c1a70.h"

#include <intrin.h>

// Stores a_value and a_block into a_handle and increments a_block->refCount08 if non-null.
// NOTE: original dereferences a_handle without a null check.
Handle_9c1a70* Function9c1a70(
    Handle_9c1a70* a_handle,
    std::uint32_t a_value,
    RefBlock_9c1a70* a_block)
{
    a_handle->value00 = a_value;
    a_handle->block08 = a_block;
    if (a_block != nullptr) {
        // Atomic increment of shared reference count.
        _InterlockedIncrement(&a_block->refCount08);
    }
    return a_handle;
}
