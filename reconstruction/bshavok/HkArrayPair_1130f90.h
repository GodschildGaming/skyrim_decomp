// Source exposure: mixed (the pinned image listing and its RTTI; the merged hkArray header, whose declarations come from CommonLibSSE-NG).
// Code origin: adapted from this author's own unit for 0x1130f60 (same change); only the class differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HkArrayPair_1130f90, first, second, kNotOwned: GUESS(low) STANDIN; the owner class and the element types are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// guess: a member of the axis-aligned box trees whose functions surround this one; they keep two such arrays.
class HkArrayPair_1130f90
{
public:
    HkArrayPair_1130f90();

    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);  // capacity flag of an array without memory of its own

    hkArray<void> first;   // 00
    hkArray<void> second;  // 10
};
static_assert(sizeof(HkArrayPair_1130f90) == 0x20, "HkArrayPair_1130f90 size");
static_assert(offsetof(HkArrayPair_1130f90, second) == 0x10, "second offset");
