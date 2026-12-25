// Source exposure: mixed (the pinned image listing and its run-time type information of the two allocators; CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from the merged twin unmapped/support/Objbd87a0.cpp (0xbd87a0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkOwnedArraybd85e0, FreeElements, a_data, a_count: GUESS(low); an array that owns its storage; the merged hkArray has no destructor
// hkContainerTempAllocator, hkContainerTempAllocator::Allocator: EXE_RTTI; the type information of the object at 0x20bce00
// s_alloc, getAllocator: GUESS(low); as in hkContainerHeapAllocator.h
// Elementbd85e0, Elementbd88b0, TempBytesbe34a0, Release, a_allocator, ByteBufferbe34a0, ByteBufferbe36e0, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; only the element sizes are known
// hkArray, hkArrayUtil, hkContainerHeapAllocator, hkMemoryAllocator: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// The allocator of short-lived containers: one global allocator object, as for the heap containers.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

// An array that gives its storage back to one of the container allocators.
template <class T, class A>
class hkOwnedArraybd85e0 : public hkArray<T>
{
public:
    // Leaves the array empty; the storage goes back unless the top bit of the capacity marks it as not owned.
    ~hkOwnedArraybd85e0()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            FreeElements(this->_data, this->_capacityAndFlags & hkArrayUtil::kCapacityMask);
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    // Gives back the storage of a number of elements.
    static void FreeElements(T* a_data, std::int32_t a_count)
    {
        hkMemoryAllocator& allocator = A::getAllocator();
        allocator.BufFree(a_data, a_count * static_cast<std::int32_t>(sizeof(T)));
    }
};

// The elements of the first two arrays.
struct Elementbd85e0
{
    std::uint16_t unk00;  // 00
};

struct Elementbd88b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Elementbd88b0) == 0x30, "Elementbd88b0 size");

// A byte array in short-lived storage.
class TempBytesbe34a0 : public hkArray<std::uint8_t>
{
public:
    // Leaves the array empty; the storage goes back unless the top bit of the capacity marks it as not owned.
    // noexcept: the target's exception data has a terminate state covering the heap release.
    void Release(hkMemoryAllocator& a_allocator) noexcept
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            a_allocator.BufFree(_data, _capacityAndFlags & hkArrayUtil::kCapacityMask);
        }
        _data = nullptr;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// Two owners of such an array; the image has a destructor for each.
class ByteBufferbe34a0 : public TempBytesbe34a0
{
public:
    ~ByteBufferbe34a0();  // compared: 0xbe34a0
};

class ByteBufferbe36e0 : public TempBytesbe34a0
{
public:
    ~ByteBufferbe36e0();  // compared: 0xbe36e0
};
