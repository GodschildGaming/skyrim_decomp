// Source exposure: mixed (the pinned image listing; bscore/BSSmallBlockAllocator.h, which draws on CommonLibSSE-NG).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerce9270, Ownerce9270::AddBlockPage, Ownerce9270::kBlockAreaSize, Ownerce9270::kBlockAreaHeaders, Ownerce9270::kPageBytes, a_pool, a_page, chain, count, blockSize, remaining, cursor, block: GUESS(low) STANDIN; a static member stands in for the unknown owner, the constants are named for their use
// BSSmallBlockAllocatorUtil::Pool, BSSmallBlockAllocatorUtil::BlockPage, BSSmallBlockAllocatorUtil::FreeBlock, pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elementSize, left, right, blocks, totalElem, freeElem, next: from bscore/BSSmallBlockAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSmallBlockAllocator.h"

class Ownerce9270
{
public:
    // Size of the block area that ends where a page header begins.
    static constexpr std::uint32_t kBlockAreaSize = 8160;
    // The block area measured in page headers (one BlockPage each).
    static constexpr std::ptrdiff_t kBlockAreaHeaders = 255;
    // Amount added to the pool's byte total for one page.
    static constexpr std::uint32_t kPageBytes = 8192;
    static_assert(kBlockAreaHeaders * sizeof(BSSmallBlockAllocatorUtil::BlockPage) == kBlockAreaSize, "block area size");

    // Sets the page's links to null, then cuts the block area in front of the page header into blocks of the
    // pool's element size and chains them into the page's free list (nothing is cut when the element size
    // exceeds the area). Stores the block count as the page's total and free counts. Adds that count to the
    // pool's free block total, the page's total minus that count to the pool's allocated block total and the
    // page amount to the pool's byte total. Makes the page the first page of the pool's circular page list
    // (linked in front of the old first page, or linked to itself when there was none) and the pool's current
    // page when it had none.
    static void AddBlockPage(BSSmallBlockAllocatorUtil::Pool* a_pool, BSSmallBlockAllocatorUtil::BlockPage* a_page);  // compared: 0xce9270
};
