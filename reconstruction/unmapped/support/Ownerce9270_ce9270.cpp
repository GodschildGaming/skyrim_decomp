// Source exposure: mixed (the pinned image listing; bscore/BSSmallBlockAllocator.h, which draws on CommonLibSSE-NG).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xce9270 Ownerce9270::AddBlockPage
// Adapted bodies: none.
// CI hash: 0xce9270 ?AddBlockPage@Ownerce9270@@SAXPEAUPool@BSSmallBlockAllocatorUtil@@PEAUBlockPage@3@@Z
#include "Ownerce9270_ce9270.h"

// Sets the page's links to null, then cuts the block area in front of the page header into blocks of the
// pool's element size and chains them into the page's free list (nothing is cut when the element size
// exceeds the area). Stores the block count as the page's total and free counts. Adds that count to the
// pool's free block total, the page's total minus that count to the pool's allocated block total and the
// page amount to the pool's byte total. Makes the page the first page of the pool's circular page list
// (linked in front of the old first page, or linked to itself when there was none) and the pool's current
// page when it had none.
void Ownerce9270::AddBlockPage(BSSmallBlockAllocatorUtil::Pool* a_pool, BSSmallBlockAllocatorUtil::BlockPage* a_page)
{
    using BSSmallBlockAllocatorUtil::FreeBlock;

    FreeBlock* chain = nullptr;
    a_page->left = nullptr;
    a_page->right = nullptr;
    std::uint16_t count = 0;
    std::uint32_t blockSize = a_pool->elementSize;
    std::uint32_t remaining = kBlockAreaSize;
    std::uint8_t* cursor = reinterpret_cast<std::uint8_t*>(a_page - kBlockAreaHeaders);
    if (blockSize <= kBlockAreaSize) {
        do {
            FreeBlock* block = reinterpret_cast<FreeBlock*>(cursor);
            block->next = chain;
            chain = block;
            remaining -= blockSize;
            ++count;
            cursor += blockSize;
        } while (blockSize <= remaining);
    }
    a_page->totalElem = count;
    a_page->freeElem = count;
    a_page->blocks = chain;
    a_pool->totalFreeBlocks += count;
    // NOTE: original reads the page's total just after storing it, so this adds zero.
    a_pool->totalAllocatedBlocks += a_page->totalElem - count;
    a_pool->totalBytes += kPageBytes;
    if (a_pool->pageList) {
        a_page->right = a_pool->pageList;
        a_page->left = a_pool->pageList->left;
        a_pool->pageList->left->right = a_page;
        a_pool->pageList->left = a_page;
    } else {
        a_page->right = a_page;
        a_page->left = a_page;
    }
    a_pool->pageList = a_page;
    if (!a_pool->currAlloc) {
        a_pool->currAlloc = a_page;
    }
}
