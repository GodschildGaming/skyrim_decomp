// Source exposure: mixed (community headers; sibling game-code names: fo4-private@1b765c70; 2013 linker map names; Fallout 4 PDB names; the pinned image listing and its run-time type information).
// Code origin: explicit instantiation, for engine strings, of the array template in reconstruction/skyrim/ai/SweptShape_56b580.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; the allocator functor's type information names the allocator
// BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Deallocate, BSTArrayHeapAllocator::QBuffer, BSTArrayHeapAllocator::QAllocSize: SYMBOLS(tesv-2013-map)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStringT, DynamicMemoryManagementPol: SIBLING(fo4-private@1b765c70, author-permission); declared in BSStringT_10c5b0.h
// BSTArray::Add: SYMBOLS(fo4-pdb); declared in SweptShape_56b580.h
#pragma once

#include <cstdint>

#include "BSStringT_10c5b0.h"
#include "../skyrim/ai/SweptShape_56b580.h"

using BSString = BSStringT<char, -1, DynamicMemoryManagementPol>;
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The heap block of an engine array. The merged declarations of this class come with an array base
// of their own, which the array template included above already defines.
class BSTArrayHeapAllocator
{
public:
    void Deallocate();
    void* QBuffer() const { return _data; }
    std::uint32_t QAllocSize() const { return _capacity; }

private:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// Add is instantiated in the matching .cpp.
extern template class BSTArray<BSString, BSTArrayHeapAllocator>;
static_assert(sizeof(BSTArray<BSString, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");
