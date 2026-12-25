// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; sibling-build symbol names and community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VecArrayImplementation_c63930: STANDIN EXE_RTTI; the merged VecArrayImplementation is a stand-in without members
// SetSize: CRASHLOGGER_PDB(59818@2026.10.24); the matching function of StructArrayImplementation is setSize there
// ResizeAndFill, FillElements, Slot01, Slot02, Slot03, unk08, realArray, allocator, realsPerVector, a_size, a_fill, a_elements, a_count, a_allocator, a_array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArrayUtil.h"

// An array of vectors stored as one plain array of floats.
class VecArrayImplementation_c63930
{
public:
    virtual ~VecArrayImplementation_c63930();   // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual void SetSize(std::int32_t a_size);  // 04, compared: 0xc63930

    static void FillElements(float* a_elements, std::int32_t a_count, float a_fill)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_elements[i] = a_fill;
        }
    }

    // Makes room for a_size floats, at least doubling the storage when it grows, and fills the new ones.
    static void ResizeAndFill(hkMemoryAllocator& a_allocator, hkArray<float>& a_array, std::int32_t a_size, float a_fill)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            const std::int32_t doubled = capacity * 2;
            hkArrayUtil::_reserve(a_allocator, &a_array, a_size < doubled ? doubled : a_size, sizeof(float));
        }
        FillElements(a_array._data + a_array._size, a_size - a_array._size, a_fill);
        a_array._size = a_size;
    }

    std::uint64_t      unk08;           // 08
    hkArray<float>     realArray;       // 10
    hkMemoryAllocator* allocator;       // 20
    std::int32_t       realsPerVector;  // 28
};
static_assert(offsetof(VecArrayImplementation_c63930, allocator) == 0x20, "VecArrayImplementation_c63930::allocator offset");
static_assert(offsetof(VecArrayImplementation_c63930, realsPerVector) == 0x28, "VecArrayImplementation_c63930::realsPerVector offset");
