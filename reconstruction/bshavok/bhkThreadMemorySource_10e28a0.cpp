// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10e28a0 bhkThreadMemorySource::BlockPage::Function10e28a0
// 0x10e29f0 bhkThreadMemorySource::Row::Function10e29f0
// 0x10e31a0 bhkThreadMemorySource::Function10e31a0
// kFreeFlag: GUESS(low); bscore/MemoryHeap_ced080.cpp sets the same bit when it frees a heap block
// Adapted bodies: none.
#include "bhkThreadMemorySource_10e28a0.h"

namespace
{
constexpr std::uint64_t kFreeFlag = 0x4000000000000000ull;
}

// Puts a block back at the front of the free blocks of the page and counts it.
void bhkThreadMemorySource::BlockPage::Function10e28a0(FreeBlock* a_freed)
{
    a_freed->next = blocks;
    ++freeElem;
    blocks = a_freed;
}

// Links a page into the ring of pages just before the first one. In an empty row the page becomes a ring of its own and the first page.
void bhkThreadMemorySource::Row::Function10e29f0(BlockPage* a_page)
{
    if (pageList) {
        a_page->right = pageList;
        a_page->left = pageList->left;
        pageList->left->right = a_page;
        pageList->left = a_page;
    } else {
        a_page->right = a_page;
        a_page->left = a_page;
        pageList = a_page;
    }
}

// Clears the flag that presumably marks a free block in a heap block, stores the size in the caller's variable, adds it to the allocated total and returns the memory after the block header.
void* bhkThreadMemorySource::Function10e31a0(HeapBlock* a_heapBlock, std::int32_t& a_sizeOut)
{
    a_heapBlock->memSize &= ~kFreeFlag;
    a_sizeOut = static_cast<std::int32_t>(a_heapBlock->memSize);
    totalAllocated += a_sizeOut;
    return a_heapBlock + 1;
}
