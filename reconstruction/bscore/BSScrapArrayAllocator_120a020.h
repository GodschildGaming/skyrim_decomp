// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling game-code names and body through bscore/BSTArray_3aa130.h).
// Code origin: the append body is the BSTArray::Add template of bscore/BSTArray_3aa130.h; the storage and element types follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator: EXE_RTTI
// BSScrapArrayAllocator::allocator, BSScrapArrayAllocator::pBuffer, BSScrapArrayAllocator::iAllocSize, BSScrapArrayAllocator::Allocate, BSScrapArrayAllocator::Reallocate, BSScrapArrayAllocator::Deallocate: GUESS(low)
// BSScrapArrayAllocator::QBuffer, BSScrapArrayAllocator::QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstdint>

#include "../skyrim/ai/movement/MovementMessage_1217c00.h"
#include "BSTArray_3aa130.h"

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         allocator;   // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
