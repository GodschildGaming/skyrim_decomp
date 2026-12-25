// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf3dd60, Functionf3dd60, Groupf3dd60, Itemf25b90, Contextf25b90, Resultf25b90, Calleef25b90, Functionf25b90: GUESS(low) STANDIN; only what the code uses is declared
// unk00, items, unk18, count, unk1C, found, a_time, a_first, a_context, a_second, a_result, a_item, a_other, item, other, firstIndex, secondIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Itemf25b90;
class Contextf25b90;
class Resultf25b90;

// An array of item pointers with the index of the last item that passed the test.
struct Groupf3dd60
{
    std::uint64_t unk00[2];  // 00
    Itemf25b90** items;      // 10
    std::uint16_t unk18;     // 18
    std::uint16_t count;     // 1A
    std::uint32_t unk1C;     // 1C
    std::uint32_t found;     // 20
};
static_assert(offsetof(Groupf3dd60, items) == 0x10, "items offset");
static_assert(offsetof(Groupf3dd60, count) == 0x1A, "count offset");
static_assert(offsetof(Groupf3dd60, found) == 0x20, "found offset");

class Calleef25b90
{
public:
    // Not reconstructed here; guess: tests one item against another.
    static bool Functionf25b90(float a_time, Itemf25b90* a_item, Contextf25b90* a_context, Itemf25b90* a_other, Resultf25b90* a_result);
};

class Ownerf3dd60
{
public:
    // Tests each item of the first group against each item of the second until a pair passes; records that pair's indices
    // in the groups and returns true, or returns false when no pair passes.
    static bool Functionf3dd60(float a_time, Groupf3dd60* a_first, Contextf25b90* a_context, Groupf3dd60* a_second,
        Resultf25b90* a_result);  // compared: 0xf3dd60
};
