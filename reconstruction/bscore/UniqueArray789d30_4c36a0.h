// Source exposure: mixed (2013 map names; community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: stamped as a twin of 0x789d30 (reconstruction/bscore/UniqueArray789d30.cpp, same change): source copied, element type and allocator replaced.
// ScrapArrayAllocator4c36a0: EXE_RTTI STANDIN; BSScrapArrayAllocator with more functions declared, the address ends the name
// CountedObject4c36a0, refCount, IncRefCount: GUESS(low) STANDIN
// Allocate, Reallocate, QBuffer, QAllocSize, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: named as in BSTArray_3aa130.h, labelled there
// UniqueArray789d30, CountedPointer789d30: from UniqueArray789d30.h, labelled there
// BSScrapArrayAllocator, _data, _capacity: from BSScrapArrayAllocator.h, labelled there
// AddUnique, Find, Add, ConstructItems: from UniqueArray789d30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSScrapArrayAllocator.h"
#include "UniqueArray789d30.h"

// The scrap heap block of an engine array, with the functions that the included class leaves out.
class ScrapArrayAllocator4c36a0 : public BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // declared only
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);  // declared only

    // The elements.
    void* QBuffer()
    {
        return _data;
    }

    // How many elements fit.
    std::uint32_t QAllocSize() const
    {
        return _capacity;
    }
};

// An object that counts its holders. Its class is not known; only the place of the count is.
class CountedObject4c36a0
{
public:
    virtual ~CountedObject4c36a0();  // 00

    void IncRefCount()
    {
        // every holder counts itself in, from any thread
        _InterlockedIncrement(&refCount);
    }

    long refCount;  // 08
};
static_assert(offsetof(CountedObject4c36a0, refCount) == 0x8, "CountedObject4c36a0::refCount offset");
