// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10e2910 Owner10e2910::AddPage
// Adapted bodies: none.
// CI hash: 0x10e2910 ?AddPage@Owner10e2910@@QEAAXPEAUPage10e2910@@HPEAX@Z
#include "Owner10e2910_10e2910.h"

// Adds the page to the circular list in front of the current head and makes it the head and the current
// page, after adding the page capacity to capacity. Then cuts the given memory into as many whole blocks as
// fit, chains them into the page's free list, stores that count in the page and adds it to blockCount.
void Owner10e2910::AddPage(Page10e2910* a_page, std::int32_t a_size, void* a_memory)
{
    capacity += kPageCapacity;
    if (head) {
        a_page->next = head;
        a_page->prev = head->prev;
        head->prev->next = a_page;
        head->prev = a_page;
    } else {
        a_page->prev = a_page;
        a_page->next = a_page;
    }
    Block10e2910* last = nullptr;
    std::uint16_t count = 0;
    std::uint8_t* cursor = static_cast<std::uint8_t*>(a_memory);
    while (a_size >= blockSize) {
        Block10e2910* block = reinterpret_cast<Block10e2910*>(cursor);
        block->next = last;
        last = block;
        ++count;
        a_size -= blockSize;
        cursor += blockSize;
    }
    a_page->freeList = last;
    a_page->blocksTotal = count;
    a_page->blocksFree = count;
    blockCount += count;
    current = a_page;
    head = a_page;
}
