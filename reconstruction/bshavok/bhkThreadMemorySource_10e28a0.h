// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemorySource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a fuller view of the class that bshavok/bhkThreadMemorySource.h declares with one opaque block, so the two headers cannot be used together
// bhkThreadMemorySource::FreeBlock, FreeBlock::next, bhkThreadMemorySource::BlockPage, BlockPage::left, BlockPage::right, BlockPage::blocks, BlockPage::totalElem, BlockPage::freeElem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkThreadMemorySource::Row, Row::pageList, Row::currAlloc, Row::totalFreeBlocks, Row::totalAllocatedBlocks, Row::totalBytes, Row::elemSize, bhkThreadMemorySource::totalAllocated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BlockPage::unk1C, bhkThreadMemorySource::unk08, bhkThreadMemorySource::unkC8: GUESS(low); the first is a padding word in CommonLibSSE-NG, the other two cover its base at 0x08 and the members not used here
// BlockPage::Function10e28a0, Row::Function10e29f0, bhkThreadMemorySource::Function10e31a0, a_freed, a_page, a_heapBlock, a_sizeOut: GUESS(low); the owners follow from the offsets the functions use
// HeapBlock, hkMemoryAllocator: from generated/crashlogger_pdb/types, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/HeapBlock.h"
#include "generated/crashlogger_pdb/types/hkMemoryAllocator.h"

// The heap that serves the memory requests of Havok; only what the compared code uses is named.
class bhkThreadMemorySource : public hkMemoryAllocator
{
public:
    // A free block, which holds the link to the next free block.
    struct FreeBlock
    {
        FreeBlock* next;  // 00
    };
    static_assert(sizeof(FreeBlock) == 0x8, "FreeBlock size");

    // A page of equally sized blocks, linked to its neighbours in a ring.
    struct BlockPage
    {
        // Puts a block back at the front of the free blocks of the page.
        void Function10e28a0(FreeBlock* a_freed);  // compared: 0x10e28a0

        BlockPage* left;          // 00
        BlockPage* right;         // 08
        FreeBlock* blocks;        // 10
        std::uint16_t totalElem;  // 18
        std::uint16_t freeElem;   // 1A
        std::uint32_t unk1C;      // 1C
    };
    static_assert(offsetof(BlockPage, right) == 0x08, "BlockPage::right offset");
    static_assert(offsetof(BlockPage, blocks) == 0x10, "BlockPage::blocks offset");
    static_assert(offsetof(BlockPage, freeElem) == 0x1A, "BlockPage::freeElem offset");
    static_assert(sizeof(BlockPage) == 0x20, "BlockPage size");

    // The pages that serve one block size.
    struct Row
    {
        // Links a page into the ring of pages, or makes it the only one.
        void Function10e29f0(BlockPage* a_page);  // compared: 0x10e29f0

        BlockPage* pageList;                // 00
        BlockPage* currAlloc;               // 08
        std::int32_t totalFreeBlocks;       // 10
        std::int32_t totalAllocatedBlocks;  // 14
        std::int32_t totalBytes;            // 18
        std::int32_t elemSize;              // 1C
    };
    static_assert(offsetof(Row, pageList) == 0x00, "Row::pageList offset");
    static_assert(sizeof(Row) == 0x20, "Row size");

    // Marks a heap block as used (a guess from the flag it clears), reports its size and returns its memory.
    void* Function10e31a0(HeapBlock* a_heapBlock, std::int32_t& a_sizeOut);  // compared: 0x10e31a0

    std::uint8_t unk08[0xBC];     // 08
    std::int32_t totalAllocated;  // C4
    std::uint8_t unkC8[0x10];     // C8
};
static_assert(offsetof(bhkThreadMemorySource, totalAllocated) == 0xC4, "bhkThreadMemorySource::totalAllocated offset");
static_assert(sizeof(bhkThreadMemorySource) == 0xD8, "bhkThreadMemorySource size");
