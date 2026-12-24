// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownercc7010, Functioncc7010, Elementcc7010, Defaultcompareaa5930, unk00, unk08, entries, count, taggedKey: GUESS(low) STANDIN; only what the code uses is declared
// kTagBitcc7010, kNotFoundcc7010, a_value, a_context, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Lowest bit of a stored key, cleared before the comparison.
constexpr std::uint64_t kTagBitcc7010 = 0x1;

// Returned when no entry compares equal.
constexpr int kNotFoundcc7010 = -1;

// guess: one entry of the table: a tagged key, then a word the search does not read.
struct Elementcc7010
{
    std::uint64_t taggedKey;  // 00
    std::uint64_t unk08;      // 08
};

// guess: a table of tagged keys that is searched for one equal to a given value.
class Ownercc7010
{
public:
    // Returns the index of the first entry whose key (tag bit cleared) the comparison callee reports as 0 against a_value, or -1 when none does.
    int Functioncc7010(std::uint64_t a_value);  // compared: 0xcc7010

    std::uint64_t  unk00;    // 00
    Elementcc7010* entries;  // 08
    std::int32_t   count;    // 10
};
static_assert(offsetof(Ownercc7010, entries) == 0x8, "entries offset");
static_assert(offsetof(Ownercc7010, count) == 0x10, "count offset");

// Not reconstructed here; guess: compares a key with a value and returns 0 when they are equal.
int Defaultcompareaa5930(void* a_context, std::uint64_t a_value);
