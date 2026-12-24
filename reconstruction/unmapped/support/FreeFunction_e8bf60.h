// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// SortAll_e8bf60, SortRange_e8c4a0, PagedArray_e8bf60, a_array, a_start, a_end, a_less, size, unk08, unk10, pages: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/FreeFunction_e930a0.h"

// The merged caller at 0xe8e330 passes the comparison at 0xe930a0, which gives the element view. Its own declaration
// of the callee types the end index as a pointer and the comparison as an object, so it is not used here.
// guess: an array stored in pages; the callee finds an element through the page table.
struct PagedArray_e8bf60
{
    std::size_t size;     // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void** pages;         // 18, read by the callee
};
static_assert(offsetof(PagedArray_e8bf60, pages) == 0x18, "page table offset");

// Sorts the elements from a_start up to, but not including, a_end.
void SortRange_e8c4a0(PagedArray_e8bf60& a_array, std::size_t a_start, std::size_t a_end, bool (*a_less)(const Hoste930a0*, const Hoste930a0*));  // callee at 0xe8c4a0, declared only

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e8bf60(PagedArray_e8bf60& a_array, bool (*a_less)(const Hoste930a0*, const Hoste930a0*));  // compared: 0xe8bf60
