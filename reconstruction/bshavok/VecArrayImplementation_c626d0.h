// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VecArrayImplementation: EXE_RTTI
// reserve, setVec, Reserve_c626d0, unk08, floats, allocator, numComponents, a_count, a_index, a_values, a_allocator, a_array, capacity, newCapacity: GUESS(low)
// Unk_01, Unk_02, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low) STANDIN; slots whose use is not known
// hkArray, hkArrayUtil, hkMemoryAllocator: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayUtil.h"

// Makes room for a_count numbers, at least doubling the capacity when it grows.
inline void Reserve_c626d0(hkMemoryAllocator& a_allocator, hkArray<float>& a_array, int a_count)
{
    const int capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_count) {
        const int newCapacity = (a_count < capacity * 2) ? capacity * 2 : a_count;
        hkArrayUtil::_reserve(a_allocator, &a_array, newCapacity, sizeof(float));
    }
}

// An array of vectors that all have the same number of components, stored one after the other.
class VecArrayImplementation
{
public:
    virtual ~VecArrayImplementation();                          // 00
    virtual void Unk_01();                                      // 01
    virtual void Unk_02();                                      // 02
    virtual void reserve(int a_count);                          // 03; compared: 0xc626d0
    virtual void Unk_04();                                      // 04
    virtual void Unk_05();                                      // 05
    virtual void Unk_06();                                      // 06
    virtual void Unk_07();                                      // 07
    virtual void Unk_08();                                      // 08
    virtual void Unk_09();                                      // 09
    virtual void setVec(int a_index, const float* a_values);  // 0A; compared: 0xc63a60

    std::uint64_t      unk08;          // 08
    hkArray<float>     floats;         // 10
    hkMemoryAllocator* allocator;      // 20
    std::int32_t       numComponents;  // 28
};
static_assert(offsetof(VecArrayImplementation, floats) == 0x10, "floats offset");
static_assert(offsetof(VecArrayImplementation, numComponents) == 0x28, "numComponents offset");
