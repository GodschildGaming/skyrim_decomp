// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerac1050, TotalSize, Itemac1050, items, count, unk0C, unk00, size10, total, i: GUESS(low) STANDIN; partial views, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// One counted item; only its size member is read.
struct Itemac1050
{
    std::uint64_t unk00[2];  // 00
    std::int64_t size10;  // 10
};
static_assert(offsetof(Itemac1050, size10) == 0x10, "size10 offset");

// guess: an array of item pointers with a signed element count.
class Ownerac1050
{
public:
    // Adds up the size member of every item in the array and returns the total.
    std::int64_t TotalSize();  // compared: 0xac1050

    Itemac1050**  items;  // 00
    std::int32_t count;  // 08
    std::int32_t unk0C;  // 0C
};
static_assert(offsetof(Ownerac1050, count) == 0x8, "count offset");
