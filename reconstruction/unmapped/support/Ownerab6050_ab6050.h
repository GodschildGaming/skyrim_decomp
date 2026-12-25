// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab6050, Functionab6050, Calleeab60b0, unk00, unk08, items, kNotOwnedFlag: GUESS(low) STANDIN; only what the code uses is declared
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// BufFree: from bshavok/hkMemoryAllocator_aaa830.h (included by the .cpp), labelled there
// hkArrayUtil, kCapacityMask: from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

class Ownerab6050
{
public:
    static constexpr std::uint32_t kNotOwnedFlag = 0x80000000;

    // Not reconstructed here; guess: releases what the array's elements stand for.
    void Calleeab60b0();
    // guess: calls Calleeab60b0, gives the buffer of items back to the allocator if the array owns it,
    // and leaves items empty, with no buffer and only the not-owned flag in its capacity.
    void Functionab6050();  // compared: 0xab6050

    std::uint64_t   unk00;  // 00
    std::uint64_t   unk08;  // 08
    hkArray<void*>  items;  // 10
};
