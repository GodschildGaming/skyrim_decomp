// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere28fc0, Pickere28fc0, Rangee28fc0, Iteme28fc0: GUESS(low) STANDIN; only what the code uses is declared
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, GetItems, PickIndex, unk00, unk01, unk08, flags, count, unk2C, unk30, ranges, first, second, third, kind: GUESS(low)
// kFlagMaske28fc0, kNoIndexe28fc0, kKeptKindFirste28fc0, kKeptKindSeconde28fc0, a_count, a_request, result, range, firstIndex, secondIndex, itemCount, index, items: GUESS(low)
#pragma once

#include <cstdint>

// guess: a record with two index fields and a third number.
struct Rangee28fc0
{
    std::uint64_t unk00[2];  // 00
    std::int32_t first;      // 10
    std::int32_t second;     // 14
    std::int32_t third;      // 18
};

// guess: a request holding a count and a list of pointers to records.
struct Pickere28fc0
{
    std::uint64_t unk00[5];  // 00
    std::uint32_t count;     // 28
    std::uint32_t unk2C;     // 2C
    std::uint64_t unk30[2];  // 30
    Rangee28fc0** ranges;    // 40
};

// guess: one item of the array the object hands out; only its kind byte is read here.
struct Iteme28fc0
{
    std::uint8_t kind;       // 00
    std::uint8_t unk01[7];   // 01
    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(Iteme28fc0) == 56, "Iteme28fc0 size");

// Bit of the flags that has to be set.
constexpr std::uint8_t kFlagMaske28fc0 = 0x40;

// Result for "no index".
constexpr std::int32_t kNoIndexe28fc0 = -1;

// The two item kinds for which the index is kept.
constexpr std::uint8_t kKeptKindFirste28fc0 = 0x41;
constexpr std::uint8_t kKeptKindSeconde28fc0 = 0x43;

// guess: an object that hands out an array of items through its slot 09.
class Ownere28fc0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08

    // Not reconstructed here; guess: returns the array of items and stores its length.
    virtual Iteme28fc0* GetItems(std::int32_t* a_count);  // 09

    // Returns -1 unless the flag kFlagMaske28fc0 is set, the request's count is 1, and its first range has
    // exactly one negative number among its first and second numbers and a negative third number. When all
    // of these hold, takes whichever of the first and second numbers is not negative, asks the object for its
    // items, and returns that number, except -1 when the number is below the item count and that item's kind
    // is neither of the two kept kinds.
    std::int32_t PickIndex(const Pickere28fc0* a_request);  // compared: 0xe28fc0

    std::uint64_t unk08[6];  // 08
    std::uint8_t flags;      // 38
};
