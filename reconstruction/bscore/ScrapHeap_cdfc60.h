// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unmapped/support/ScrapHeap_cdf360.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap, ScrapHeap::Block: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sizeFlags, prev, smallBlocks, freeList, lastBlock, baseAddress, endAddress, commitEnd, reserveSize, minCommit, totalAllocated, keepPagesRequest, totalFreeBlocks, freeSmallBlocks, totalAllocatedBlocks, pmpBarrier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Deallocate, GetSuccessor, InsertFreeBlock: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionce0040, Functioncdfe20, kSizeMask, kUsedMask, PayloadSize, InUse, a_entry, a_memory, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    // The header in front of every block: the size with two flag bits on top, and the block before it.
    struct Block
    {
        static constexpr std::size_t kSizeMask = 0x3FFFFFFFFFFFFFFFULL;
        static constexpr std::size_t kUsedMask = 0x8000000000000000ULL;

        // The number of bytes after the header.
        std::size_t PayloadSize() const { return sizeFlags & kSizeMask; }
        // Whether the block is allocated.
        bool InUse() const { return (sizeFlags & kUsedMask) != 0; }

        std::size_t sizeFlags;  // 00
        Block*      prev;       // 08
    };
    static_assert(sizeof(Block) == 0x10, "ScrapHeap::Block size");

    void Deallocate(void* a_memory);  // compared: 0xcdfc60

private:
    Block* GetSuccessor(Block* a_entry) const;  // callee at 0xcdff10
    void   InsertFreeBlock(Block* a_entry);     // callee at 0xcdff40
    void   Functionce0040(Block* a_entry);      // presumably takes a block out of the free lists
    void   Functioncdfe20();                    // presumably gives unused pages at the end back to the system

    std::uint64_t unk00;                 // 00
    void*         smallBlocks[6];        // 08
    void*         freeList;              // 38
    Block*        lastBlock;             // 40
    void*         baseAddress;           // 48
    void*         endAddress;            // 50
    void*         commitEnd;             // 58
    std::size_t   reserveSize;           // 60
    std::size_t   minCommit;             // 68
    std::size_t   totalAllocated;        // 70
    std::uint32_t keepPagesRequest;      // 78
    std::uint32_t totalFreeBlocks;       // 7C
    std::uint32_t freeSmallBlocks;       // 80
    std::uint32_t totalAllocatedBlocks;  // 84
    std::uint32_t pmpBarrier;            // 88
};
static_assert(sizeof(ScrapHeap) == 0x90, "ScrapHeap size");
