// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PairEntry_13e77e0, first00, second08, Alloc_13e77e0, FreeBuf, PairVec_13e77e0, begin00, end08, cap10, g_memGet_13e77e0, g_memFree_13e77e0, GetAlloc_13e77e0, Function13e77e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct PairEntry_13e77e0 {
    std::uint64_t first00;
    std::uint64_t second08;

    // Copies both 64-bit fields of a pair entry.
    inline PairEntry_13e77e0(const PairEntry_13e77e0& other)
        : first00(other.first00), second08(other.second08) {}
};
static_assert(sizeof(PairEntry_13e77e0) == 0x10, "PairEntry_13e77e0 size");
static_assert(offsetof(PairEntry_13e77e0, second08) == 0x8, "PairEntry_13e77e0::second08 offset");

struct PairVec_13e77e0 {
    PairEntry_13e77e0* begin00;
    PairEntry_13e77e0* end08;
    PairEntry_13e77e0* cap10;
};
static_assert(offsetof(PairVec_13e77e0, end08) == 0x8, "PairVec_13e77e0::end08 offset");
static_assert(offsetof(PairVec_13e77e0, cap10) == 0x10, "PairVec_13e77e0::cap10 offset");

extern void* (*g_memGet_13e77e0)(std::size_t bytes);
extern void (*g_memFree_13e77e0)(void* ptr);

struct Alloc_13e77e0 {
    void FreeBuf(PairEntry_13e77e0* ptr, std::size_t count);
};

extern "C" Alloc_13e77e0* GetAlloc_13e77e0(PairVec_13e77e0* vec);

void Function13e77e0(PairVec_13e77e0* vec, std::size_t newCap);
