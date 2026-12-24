// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc37f0 Functioncc37f0
// Adapted bodies: none.
#include "FreeFunction_cc37f0.h"

// Allocate and initialize the larger block only when extra data is supplied.
Block_cc37f0* Functioncc37f0(void* first, void* second, void*, void* extra)
{
    if (extra) {
        auto* block = lookup_cc37f0(key_cc37f0)->allocator->request_cc37f0(144);
        block->size = 144;
        return buildLarge_cc37f0(block, first, second, extra);
    }
    auto* block = lookup_cc37f0(key_cc37f0)->allocator->request_cc37f0(64);
    block->size = 64;
    return buildSmall_cc37f0(block, first, second, nullptr);
}
