// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1428510, BitList1428510: GUESS(low) STANDIN; the original classes are unknown
// Obj1428510::~Obj1428510, BitList1428510::Clear, values, bits, unk20: GUESS(low)
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// A growing list of bits. guess: it is std::vector<bool>; the callee below works with a word pointer and a signed bit offset,
// as the iterators of that class do.
struct BitList1428510
{
    // Presumably removes every bit. The library's own clear() compiles to the code of this callee.
    // noexcept: the exception data of the image marks 0x142b9a0 as a function that cannot throw.
    void Clear() noexcept;  // callee at 0x142b9a0, declared only

    std::vector<bool, bnet::impl::StdAllocator<bool>> values;  // 00
};
static_assert(sizeof(BitList1428510) == 0x20, "BitList1428510 size");

// The list and a number that starts over with it.
class Obj1428510
{
public:
    ~Obj1428510();  // compared: 0x1428510

    BitList1428510 bits;   // 00
    std::uint64_t  unk20;  // 20
};
static_assert(offsetof(Obj1428510, unk20) == 0x20, "Obj1428510::unk20 offset");
static_assert(sizeof(Obj1428510) == 0x28, "Obj1428510 size");
