// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// StdBitAllocator1428e00, value_type, BitIterator1428e00: GUESS(low) STANDIN; the allocator of the bit vector is unknown
#pragma once

#include <vector>

// Stand-in for the allocator of the bit vector; the compared iterator code never calls it.
// No data members: partial view of StdBitAllocator1428e00.
template <class T>
struct StdBitAllocator1428e00
{
    using value_type = T;
};

// The iterator of that vector of bits.
using BitIterator1428e00 = std::vector<bool, StdBitAllocator1428e00<bool>>::iterator;
