// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PageSweep_10e4800::Release, PageSweep_10e4800, Page_10e4800, PageRing_10e4800, Heap_10e4800: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// previous, next, unk10, used, unused, head, tail, blockTotal, unk14, byteTotal, unk00, base, FreePage, a_heap, a_list, a_page, a_base, first, current, page, before, after, count: GUESS(low); hands every wholly unused page of a ring back to the pool
#pragma once

#include <cstdint>

// A page in a ring of pages.
struct Page_10e4800
{
    Page_10e4800* previous;  // 00
    Page_10e4800* next;      // 08
    std::uint64_t unk10;     // 10
    std::uint16_t used;      // 18
    std::uint16_t unused;    // 1A
};

// The ring and its totals.
struct PageRing_10e4800
{
    Page_10e4800* head;        // 00
    Page_10e4800* tail;        // 08
    std::uint32_t blockTotal;  // 10
    std::uint32_t unk14;       // 14
    std::uint32_t byteTotal;   // 18
};

// The owner; its memory starts at base.
struct Heap_10e4800
{
    std::uint64_t unk00[15];  // 00
    char*         base;       // 78
};

void FreePage_10e4660(Heap_10e4800* a_heap, Page_10e4800* a_page, void* a_base);  // callee at 0x10e4660

// No data members: partial view of PageSweep_10e4800.
struct PageSweep_10e4800
{
    static void Release(Heap_10e4800* a_heap, PageRing_10e4800* a_list);
};
