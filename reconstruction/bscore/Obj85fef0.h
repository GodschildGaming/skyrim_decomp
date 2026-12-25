// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the search is BSTSortedArray::FindIndex of reconstruction/bscore/BSTSortedArray_4dbe50.h; the not-found result is read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj85fef0, Function85fef0, a_key, found, index, kNotFound: GUESS(low)
#pragma once

#include "BSTSortedArray_4dbe50.h"

#include <cstdint>

// A sorted heap array of 32-bit keys; only the lookup of one key is compared.
class Obj85fef0 : public BSTSortedArray<HeapStorage<Key85f910>>
{
public:
    static constexpr std::uint32_t kNotFound = ~0u;

    // Returns the index of a_key, or kNotFound when the array does not hold it.
    std::uint32_t Function85fef0(const Key85f910& a_key) const;  // compared: 0x85fef0
};
