// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PagePool_10e4660::FreeItem, PagePool_10e4660, PageItem_10e4660, ItemSheet_10e4660: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, link, blocks, previous, next, freeList, freeCount, decommit, current, firstFree, freeTotal, committed, releaseEmpty, a_pool, a_item, a_page, following, VirtualFree: GUESS(low); returns an item to its page and gives an emptied page back to the system
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_type);

// A free item of a page.
struct PageItem_10e4660
{
    void*             unk00;  // 00
    PageItem_10e4660* link;   // 08
};

// A two megabyte page of equal items; its bookkeeping sits at the end.
struct ItemSheet_10e4660
{
    std::uint8_t       blocks[0x1FFFE0];  // 000000
    ItemSheet_10e4660* previous;          // 1FFFE0
    ItemSheet_10e4660* next;              // 1FFFE8
    PageItem_10e4660*  freeList;          // 1FFFF0
    std::uint16_t      freeCount;         // 1FFFF8
};

// Partial view of PagePool_10e4660: the pages and their totals.
struct PagePool_10e4660
{
    static void FreeItem(PagePool_10e4660* a_pool, PageItem_10e4660* a_item, ItemSheet_10e4660* a_page);

    std::uint64_t      unk00[19];     // 00
    ItemSheet_10e4660* decommit;      // 98
    std::uint64_t      unkA0;         // A0
    ItemSheet_10e4660* current;       // A8
    ItemSheet_10e4660* firstFree;     // B0
    std::uint32_t      unkB8;         // B8
    std::int32_t       freeTotal;     // BC
    std::uint32_t      unkC0;         // C0
    std::uint32_t      committed;     // C4
    std::uint64_t      unkC8;         // C8
    bool               releaseEmpty;  // D0
};
