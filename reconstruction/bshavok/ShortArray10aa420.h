// Source exposure: mixed (the pinned image listing; community headers; symbol names of sibling builds and CrashLogger names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArray: declared in bshavok/hkArray.h
// hkArrayUtil, hkContainerHeapAllocator: declared in bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h
// SetArraySize, CopyArrayElements, ShortArray10aa420, Assign10aa420: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Sets the number of elements; an array that has to grow at least doubles its capacity.
template <class T>
inline void SetArraySize(hkArray<T>& a_array, int a_size)
{
    int capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_size)
    {
        int doubled = 2 * capacity;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
    }
    a_array._size = a_size;
}

// Copies elements one by one.
template <class T>
inline void CopyArrayElements(T* a_to, const T* a_from, int a_count)
{
    for (int i = 0; i < a_count; ++i)
    {
        a_to[i] = a_from[i];
    }
}

// A Havok array of 16-bit values.
class ShortArray10aa420 : public hkArray<std::uint16_t>
{
public:
    void Assign10aa420(const std::uint16_t* a_values, int a_count);
};
