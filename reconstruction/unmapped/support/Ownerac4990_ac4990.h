// Source exposure: mixed (the pinned image listing; unmapped/support/Objac4bd0.h; CommonLibSSE-NG declarations through bshavok/hkContainerHeapAllocator.h; the twin unit reconstruction/unmapped/support/Ownerac4890_ac4890.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xac4890 (unmapped/support/Ownerac4890_ac4890.cpp): source copied, names replaced by placeholders, the table type changed to Objac4bd0.
// Ownerac4990, kCapacity: GUESS(low) STANDIN; only what the code uses is declared
// Objac4bd0, Entryac4bd0, Clear, entries, count, mask: from unmapped/support/Objac4bd0.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// BlockAlloc: from bshavok/hkMemoryAllocator_aaa830.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

#include "Objac4bd0.h"

// Derived from Objac4bd0 only to add the constructor; guess: the two are one class.
class Ownerac4990 : public Objac4bd0
{
public:
    static constexpr std::int32_t kCapacity = 16;

    // guess: makes an empty table of 16 slots.
    Ownerac4990();  // compared: 0xac4990
};
static_assert(sizeof(Ownerac4990) == 0x10, "Ownerac4990 size");
