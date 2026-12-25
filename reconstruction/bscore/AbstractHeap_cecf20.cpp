// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_f_o2.cpp:8
// 0xcecf20 AbstractHeap::CleanEnd
// CI hash: 0xcecf20 ?CleanEnd@AbstractHeap@@QEAAXXZ
// Adapted bodies: CleanEnd follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AbstractHeap_cecf20.h"

// Drops the free blocks at the end of the heap and returns whole unused pages when the heap allows it.
void AbstractHeap::CleanEnd()
{
    char* end = pMemHeap + iMemAllocated;
    HeapBlock* block = pBlockTail;
    HeapBlock* first = pBlockHead;
    while (block)
    {
        if (!block->IsFree() || block->GetEnd() != end)
        {
            break;
        }
        RemoveBlockFromFreeList(block);
        end -= block->GetSpace();
        --iNumBlocks;
        if (first == block)
        {
            block = nullptr;
            pBlockHead = nullptr;
            break;
        }
        block = block->pPrev;
    }
    pBlockTail = block;
    iMemAllocated = end - pMemHeap;

    if (iPageSize)
    {
        // The heap never shrinks below the size it started with.
        std::uint64_t excess = iCurrentSize - iMemAllocated;
        if (iCurrentSize - excess < iInitialSize)
        {
            excess = iCurrentSize - iInitialSize;
        }
        if (excess >= iPageSize && bAllowDecommits)
        {
            iCurrentSize -= CleanExtraPages(pMemHeap, iCurrentSize, excess);
        }
    }
}
