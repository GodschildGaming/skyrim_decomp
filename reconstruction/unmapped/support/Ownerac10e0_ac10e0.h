// Source exposure: binary-analysis (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerac1050_ac1050, from the same listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xac1050 (unmapped/support/Ownerac1050_ac1050): source copied, names replaced by placeholders, the offset of the size member changed.
// Ownerac10e0, TotalSize, Itemac10e0, items, count, unk0C, unk00, size08, total, i: GUESS(low) STANDIN; partial views, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// One counted item; only its size member is read.
struct Itemac10e0
{
    std::uint64_t unk00;  // 00
    std::int64_t size08;  // 08
};
static_assert(offsetof(Itemac10e0, size08) == 0x8, "size08 offset");

// guess: an array of item pointers with a signed element count.
class Ownerac10e0
{
public:
    // Adds up the size member of every item in the array and returns the total.
    std::int64_t TotalSize();  // compared: 0xac10e0

    Itemac10e0**  items;  // 00
    std::int32_t count;  // 08
    std::int32_t unk0C;  // 0C
};
static_assert(offsetof(Ownerac10e0, count) == 0x8, "count offset");
