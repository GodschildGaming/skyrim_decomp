// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from the merged twin unmapped/support/Owner1151a30_1151a30.cpp (0x1151a30); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAppendArrayc77c60, AppendRun, AssignRun, ReserveFor, a_size, a_allocator, a_source, a_count: GUESS(low); the merged hkArray does not declare the function
// Item10ebdd0, Item10ebe70, Item10ebf20, Item1151ad0, unk00, unk04, unk08, unk0C, unk10, a_other: GUESS(low) STANDIN; only the sizes of the items and how they are copied are known
// hkArray, hkArrayUtil, hkMemoryAllocator: from the included headers, labelled there
// _reserve: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstdint>
#include <new>
#include <intrin.h>

#include "hkArray.h"
#include "hkArrayUtil.h"

// An array that can take a run of items at its end.
template <class T>
class hkAppendArrayc77c60 : public hkArray<T>
{
public:
    // Grow the array when needed, then copy a_count items behind the existing ones:
    // AppendRun builds the new items in place, AssignRun assigns to them.
    void AppendRun(hkMemoryAllocator& a_allocator, const T* a_source, std::int32_t a_count)
    {
        const std::int32_t newSize = this->_size + a_count;
        ReserveFor(a_allocator, newSize);
        T* destination = this->_data + this->_size;
        for (std::int32_t i = 0; i < a_count; ++i) {
            new (&destination[i]) T(a_source[i]);
        }
        this->_size = newSize;
    }

    void AssignRun(hkMemoryAllocator& a_allocator, const T* a_source, std::int32_t a_count)
    {
        const std::int32_t newSize = this->_size + a_count;
        ReserveFor(a_allocator, newSize);
        T* destination = this->_data + this->_size;
        for (std::int32_t i = 0; i < a_count; ++i) {
            destination[i] = a_source[i];
        }
        this->_size = newSize;
    }

private:
    // Makes room for a number of items: twice the capacity, or more when that is not enough.
    void ReserveFor(hkMemoryAllocator& a_allocator, std::int32_t a_size)
    {
        if (a_size > (this->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            const std::int32_t capacity = this->_capacityAndFlags & hkArrayUtil::kCapacityMask;
            if (capacity < a_size) {
                const std::int32_t doubled = capacity * 2;
                hkArrayUtil::_reserve(a_allocator, this, a_size < doubled ? doubled : a_size, sizeof(T));
            }
        }
    }
};

// The items of the arrays.
struct Item10ebdd0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct Item10ebe70
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Item10ebe70) == 0x14, "Item10ebe70 size");

struct Item10ebf20
{
    Item10ebf20& operator=(const Item10ebf20& a_other)
    {
        unk00 = a_other.unk00;
        return *this;
    }

    __m128 unk00;  // 00
};

struct Item1151ad0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
