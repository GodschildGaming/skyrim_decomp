// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement144a9d0, items, unk18: STANDIN GUESS(low); the element type is not known, and that its first member is a vector of characters is a guess
// a_other: GUESS(low)
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/StdAllocator.h"

// An element that starts with a vector; what follows it is unknown.
struct VectorElement144a9d0
{
    // guess: takes the contents of a_other.
    VectorElement144a9d0(VectorElement144a9d0&& a_other);  // callee at 0x13f2320

    // guess: that the element can also be made empty and copied; the vector's other members use these, the compared function does not.
    VectorElement144a9d0();
    VectorElement144a9d0(const VectorElement144a9d0& a_other);
    VectorElement144a9d0& operator=(const VectorElement144a9d0& a_other);

    std::vector<char, bnet::impl::StdAllocator<char>> items;        // 00
    std::uint8_t                                      unk18[0x48];  // 18
};
static_assert(sizeof(VectorElement144a9d0) == 0x60, "VectorElement144a9d0 size");
