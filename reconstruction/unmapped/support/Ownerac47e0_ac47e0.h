// Source exposure: mixed (the pinned image listing; unmapped/support/Objac4ba0.h; CommonLibSSE-NG declarations through bshavok/hkContainerHeapAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerac47e0, a_numElements, capacity, needed, kMinCapacity, kSlotsPerElement: GUESS(low) STANDIN; only what the code uses is declared
// Objac4ba0, Entryac4ba0, Clear, entries, count, mask: from unmapped/support/Objac4ba0.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// BlockAlloc: from bshavok/hkMemoryAllocator_aaa830.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

#include "Objac4ba0.h"

// Derived from Objac4ba0 only to add the constructor; guess: the two are one class.
class Ownerac47e0 : public Objac4ba0
{
public:
    static constexpr std::int32_t kMinCapacity = 4;
    static constexpr std::int32_t kSlotsPerElement = 3;

    // guess: makes an empty table whose slot count is the first of 4, 8, 16 and further doublings that
    // is at least 3 times a_numElements.
    explicit Ownerac47e0(std::int32_t a_numElements);  // compared: 0xac47e0
};
static_assert(sizeof(Ownerac47e0) == 0x10, "Ownerac47e0 size");
