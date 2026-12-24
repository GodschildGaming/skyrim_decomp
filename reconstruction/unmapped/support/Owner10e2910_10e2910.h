// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner10e2910, Owner10e2910::AddPage, Owner10e2910::head, Owner10e2910::current, Owner10e2910::blockCount, Owner10e2910::unk14, Owner10e2910::capacity, Owner10e2910::blockSize, Owner10e2910::kPageCapacity, Page10e2910, Page10e2910::prev, Page10e2910::next, Page10e2910::freeList, Page10e2910::blocksFree, Page10e2910::blocksTotal, Block10e2910, Block10e2910::next: GUESS(low) STANDIN; only what the code uses is declared
// a_memory, a_page, a_size, block, count, cursor, last: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// A chunk of memory cut into blocks; the first word of each free block points to another free block.
struct Block10e2910
{
    Block10e2910* next;  // 00
};

// A page of the pool. Pages form a circular list through prev and next.
struct Page10e2910
{
    Page10e2910*  prev;         // 00
    Page10e2910*  next;         // 08
    Block10e2910* freeList;     // 10
    std::uint16_t blocksFree;   // 18
    std::uint16_t blocksTotal;  // 1A
};

class Owner10e2910
{
public:
    static constexpr std::int32_t kPageCapacity = 0x2000;

    // Adds the page to the circular list in front of the current head and makes it the head and the current
    // page, after adding the page capacity to capacity. Then cuts the given memory into as many whole blocks as
    // fit, chains them into the page's free list, stores that count in the page and adds it to blockCount.
    void AddPage(Page10e2910* a_page, std::int32_t a_size, void* a_memory);  // compared: 0x10e2910

    Page10e2910*  head;        // 00
    Page10e2910*  current;     // 08
    std::uint32_t blockCount;  // 10
    std::uint32_t unk14;       // 14
    std::int32_t  capacity;    // 18
    std::int32_t  blockSize;   // 1C
};
