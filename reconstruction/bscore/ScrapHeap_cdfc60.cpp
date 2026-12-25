// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unmapped/support/ScrapHeap_cdf360.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcdfc60 ScrapHeap::Deallocate
// Adapted bodies: ScrapHeap::Deallocate from ScrapHeap::DeallocateAlignImpl of unmapped/support/ScrapHeap_cdf360.cpp, which also clears the caller's pointer
// block, previous, next, merged: GUESS(low)
#include "ScrapHeap_cdfc60.h"

// Frees a block of this heap: joins it with the free blocks before and after it and puts the result in the free lists.
// Memory outside the heap's range is ignored.
void ScrapHeap::Deallocate(void* a_memory)
{
    if (a_memory && a_memory >= baseAddress && a_memory <= endAddress) {
        --totalAllocatedBlocks;
        Block* block = static_cast<Block*>(a_memory) - 1;
        totalAllocated -= block->PayloadSize();

        Block* previous = block->prev;
        while (previous && !previous->InUse()) {
            Functionce0040(previous);
            previous->sizeFlags += sizeof(Block) + block->PayloadSize();
            if (block == lastBlock) {
                lastBlock = previous;
            }
            block = previous;
            previous = block->prev;
        }

        std::size_t merged = block->sizeFlags;
        Block* next = block == lastBlock ? nullptr : reinterpret_cast<Block*>(reinterpret_cast<std::uintptr_t>(block + 1) + block->PayloadSize());
        while (next && !next->InUse()) {
            Functionce0040(next);
            if (next == lastBlock) {
                lastBlock = block;
            }
            merged = block->sizeFlags + sizeof(Block) + next->PayloadSize();
            block->sizeFlags = merged;
            next = GetSuccessor(block);
        }

        block->sizeFlags = merged & ~Block::kUsedMask;
        InsertFreeBlock(block);
        if (next) {
            next->prev = block;
        } else {
            lastBlock = block;
        }
        Functioncdfe20();
    }
}
