// Source exposure: mixed (the pinned image listing; hkArray, hkArrayUtil and hkContainerHeapAllocator through their included bshavok headers, which draw on CommonLibSSE-NG declarations, CrashLogger PDB names and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: from bshavok/hkArray.h, labelled there
// Ownerbfadb0, Ownerbfadb0::ClearAndFree, Ownerbfadb0::items, Ownerbfadb0::kNotOwned: GUESS(low) STANDIN; Ownerbfadb0 is a partial view, only what the code uses is declared
// capacity: GUESS(low) STANDIN; placeholder names
#pragma once

#include <climits>
#include <cstdint>

#include "bshavok/hkArray.h"

class Ownerbfadb0
{
public:
    // The capacity word of an emptied array: no storage and the not-owned flag set.
    static constexpr std::int32_t kNotOwned = INT_MIN;

    // Empties the array: sets the size to zero, returns the storage to the container allocator when the array owns it,
    // then leaves no storage and the not-owned flag set.
    void ClearAndFree();

    hkArray<std::uint16_t> items;  // 00
};
