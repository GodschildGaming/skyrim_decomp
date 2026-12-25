// Source exposure: mixed (the pinned image listing; unmapped/support/Objac4ba0.h; CommonLibSSE-NG declarations through bshavok/hkContainerHeapAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerac4890, kCapacity: GUESS(low) STANDIN; only what the code uses is declared
// Objac4ba0, Entryac4ba0, Clear, entries, count, mask: from unmapped/support/Objac4ba0.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// BlockAlloc: from bshavok/hkMemoryAllocator_aaa830.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

#include "Objac4ba0.h"

// Derived from Objac4ba0 only to add the constructor; guess: the two are one class.
class Ownerac4890 : public Objac4ba0
{
public:
    static constexpr std::int32_t kCapacity = 16;

    // guess: makes an empty table of 16 slots.
    Ownerac4890();  // compared: 0xac4890
};
static_assert(sizeof(Ownerac4890) == 0x10, "Ownerac4890 size");
