// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfd0d0 Functioncfd0d0
// Adapted bodies: none.
#include "FreeFunction_cfd0d0.h"
#include <intrin.h>

// Build a tagged string handle using shared storage for empty strings.
std::uintptr_t* Functioncfd0d0(std::uintptr_t* out, const char* source, std::size_t length)
{
    auto* allocator = managercfd0d0->methodscfd0d0->selectcfd0d0(managercfd0d0, out);
    Blockcfd0d0* block;
    if (length == 0) {
// Share the empty block atomically.
        _InterlockedExchangeAdd(&emptycfd0d0.refscfd0d0, 1);
        block = &emptycfd0d0;
    } else {
        block = allocator->operationscfd0d0->allocatecfd0d0(allocator, sizeof(Blockcfd0d0) + length, 0);
// NOTE: The allocation extends the trailing array by length bytes.
        block->bytescfd0d0[length] = 0;
        block->refscfd0d0 = 1;
        block->sizecfd0d0 = length;
    }
    copycfd0d0(block->bytescfd0d0, source, length);
    *out = reinterpret_cast<std::uintptr_t>(block) | 1;
    return out;
}
