// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// SortAll_e984f0, SortRange_e98530, PagedArray_e984f0, a_array, a_start, a_end, a_less, size, unk08, unk10, pages, Less_e984f0, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a comparison object. The callee reads a page table from it to look up what the elements index.
struct Less_e984f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void** pages;         // 18, read by the callee
};
static_assert(offsetof(Less_e984f0, pages) == 0x18, "page table offset");

// guess: an array stored in pages; the callee finds an element through the page table.
struct PagedArray_e984f0
{
    std::size_t size;     // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void** pages;         // 18, read by the callee
};
static_assert(offsetof(PagedArray_e984f0, pages) == 0x18, "page table offset");

// Sorts the elements from a_start up to, but not including, a_end.
void SortRange_e98530(PagedArray_e984f0& a_array, std::size_t a_start, std::size_t a_end, const Less_e984f0& a_less);  // callee at 0xe98530, declared only

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e984f0(PagedArray_e984f0& a_array, const Less_e984f0& a_less);  // compared: 0xe984f0
