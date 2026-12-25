// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142b440, Allocator_142b440, PointerVec_142b440, AllocFn_142b440, FreeFn_142b440, g_alloc_142b440, g_free_142b440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using AllocFn_142b440 = void* (*)(std::size_t);
using FreeFn_142b440 = void (*)(void*);

extern AllocFn_142b440 g_alloc_142b440;
extern FreeFn_142b440 g_free_142b440;

struct Allocator_142b440 {
    // Frees ptr through g_free_142b440 when both g_alloc_142b440 and g_free_142b440 are non-null.
    void Deallocate(void** ptr, std::size_t count)
    {
        (void)count;
        if (g_alloc_142b440 != nullptr && g_free_142b440 != nullptr) {
            g_free_142b440(ptr);
        }
    }
};

struct PointerVec_142b440 : Allocator_142b440 {
    void** first;
    void** last;
    void** end;

    // Returns the allocator base subobject.
    Allocator_142b440& GetAllocator()
    {
        return *this;
    }
};
static_assert(offsetof(PointerVec_142b440, first) == 0x00, "PointerVec_142b440::first offset mismatch");
static_assert(offsetof(PointerVec_142b440, last) == 0x08, "PointerVec_142b440::last offset mismatch");
static_assert(offsetof(PointerVec_142b440, end) == 0x10, "PointerVec_142b440::end offset mismatch");

void Function142b440(PointerVec_142b440* self, std::size_t newCap);
