// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the search is BSTSortedArray::FindIndex of reconstruction/bscore/BSTSortedArray_4dbe50.h; the not-found result is read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x85fef0 Obj85fef0::Function85fef0
// CI hash: 0x85fef0 ?Function85fef0@Obj85fef0@@QEBAIAEBUKey85f910@@@Z
// Adapted bodies: BSTSortedArray::FindIndex, inlined from reconstruction/bscore/BSTSortedArray_4dbe50.h
#include "Obj85fef0.h"

// Returns the index of a_key, or kNotFound when the array does not hold it.
std::uint32_t Obj85fef0::Function85fef0(const Key85f910& a_key) const
{
    bool found;
    const std::uint32_t index = FindIndex(a_key, nullptr, found);
    return found ? index : kNotFound;
}
