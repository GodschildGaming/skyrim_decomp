// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// SortAll_e842f0, SortRange_e84300, PagedArray_e842f0, a_array, a_start, a_end, a_less, size, unk08, unk10, pages: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/FreeFunction_e84c70.h"

// The other direct caller of the callee passes the merged comparison at 0xe84c70, which gives the element view.
// guess: an array stored in pages; the callee finds an element through the page table.
struct PagedArray_e842f0
{
    std::size_t size;     // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void** pages;         // 18, read by the callee
};
static_assert(offsetof(PagedArray_e842f0, pages) == 0x18, "page table offset");

// Sorts the elements from a_start up to, but not including, a_end.
void SortRange_e84300(PagedArray_e842f0& a_array, std::size_t a_start, std::size_t a_end, bool (*a_less)(const Paire84c70*, const Paire84c70*));  // callee at 0xe84300, declared only

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e842f0(PagedArray_e842f0& a_array, bool (*a_less)(const Paire84c70*, const Paire84c70*));  // compared: 0xe842f0
