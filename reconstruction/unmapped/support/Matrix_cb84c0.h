// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Matrix_cb84c0, Array_cb84c0, SetSize, elements, numRows, numColumns, g_containerAllocator20bce08, a_numRows, a_numColumns, a_count, capacity, newCapacity: GUESS(low); the class is not identified
// hkArray, hkArrayUtil, hkMemoryAllocator: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArrayUtil.h"

// The allocator of Havok's containers.
extern hkMemoryAllocator g_containerAllocator20bce08;

// The merged hkArray has no members that take memory.
struct Array_cb84c0 : public hkArray<float>
{
    // An empty array that owns no memory.
    Array_cb84c0()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    // Changes the number of elements, at least doubling the capacity when it has to grow.
    void SetSize(int a_count)
    {
        const int capacity = _capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_count) {
            const int newCapacity = (a_count < capacity * 2) ? capacity * 2 : a_count;
            hkArrayUtil::_reserve(g_containerAllocator20bce08, this, newCapacity, sizeof(float));
        }
        _size = a_count;
    }
};

// guess: a table of numbers with a size that is chosen at run time.
class Matrix_cb84c0
{
public:
    Matrix_cb84c0(int a_numRows, int a_numColumns);  // compared: 0xcb84c0

    Array_cb84c0 elements;    // 00
    std::int32_t numRows;     // 10
    std::int32_t numColumns;  // 14
};
static_assert(offsetof(Matrix_cb84c0, numRows) == 0x10, "numRows offset");
static_assert(sizeof(Matrix_cb84c0) == 0x18, "Matrix_cb84c0 size");
