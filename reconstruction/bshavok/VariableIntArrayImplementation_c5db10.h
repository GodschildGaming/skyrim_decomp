// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkDataRefCounted: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// VariableIntArrayImplementation_c5db10: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class that the image's RTTI and the CrashLogger PDB name VariableIntArrayImplementation
// clear, reserve, Unk_01, HeapArray_c5db10, ClearAndDeallocate, Reserve, kModeInt, kModeInt64, unk08, mode, ints, int64s, allocator, unk40, a_allocator, a_count, capacity, newCapacity: GUESS(low)
// hkArray, hkArrayUtil, hkMemoryAllocator: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayUtil.h"

// The merged hkArray has no members that take or give back memory.
template <class T>
struct HeapArray_c5db10 : public hkArray<T>
{
    // Empties the array and gives its memory back, unless the array does not own it.
    void ClearAndDeallocate(hkMemoryAllocator& a_allocator)
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            a_allocator.BufFree(this->_data, (this->_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(T)));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    // Makes room for a_count elements, at least doubling the capacity when it grows.
    void Reserve(hkMemoryAllocator* const& a_allocator, int a_count)
    {
        const int capacity = this->_capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_count) {
            const int newCapacity = (a_count < capacity * 2) ? capacity * 2 : a_count;
            hkArrayUtil::_reserve(*a_allocator, this, newCapacity, sizeof(T));
        }
    }
};

class hkDataRefCounted
{
public:
    virtual ~hkDataRefCounted() {}  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(hkDataRefCounted) == 0x10, "hkDataRefCounted size");

// An array of integers that are stored as 32-bit values for as long as they all fit. The merged views of
// VariableIntArrayImplementation declare neither the second array nor the allocator.
class VariableIntArrayImplementation_c5db10 : public hkDataRefCounted
{
public:
    enum Mode : std::int32_t
    {
        kModeInt = 0,
        kModeInt64 = 1
    };

    ~VariableIntArrayImplementation_c5db10() override;  // 00; compared: 0xc5db10
    virtual void Unk_01();                              // 01
    virtual void clear();                               // 02; compared: 0xc60440
    virtual void reserve(int a_count);                  // 03; compared: 0xc62670

    Mode                           mode;       // 10
    HeapArray_c5db10<std::int32_t> ints;       // 18
    HeapArray_c5db10<std::int64_t> int64s;     // 28
    hkMemoryAllocator*             allocator;  // 38
    bool                           unk40;      // 40
};
static_assert(offsetof(VariableIntArrayImplementation_c5db10, ints) == 0x18, "ints offset");
static_assert(offsetof(VariableIntArrayImplementation_c5db10, int64s) == 0x28, "int64s offset");
static_assert(offsetof(VariableIntArrayImplementation_c5db10, unk40) == 0x40, "unk40 offset");
