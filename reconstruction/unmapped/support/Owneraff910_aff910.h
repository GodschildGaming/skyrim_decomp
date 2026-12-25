// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraff910, Functionaff910, Elementaff910, name, unk00, unk08, entries, unk20, kNone, data: GUESS(low) STANDIN; only what the code uses is declared
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
// Functionaa77d0: from unmapped/support/FreeFunction_aa77d0.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkArray.h"
#include "unmapped/support/FreeFunction_aa77d0.h"

struct Elementaff910
{
    std::uint64_t name;      // 00
    std::uint64_t unk08[4];  // 08
};
static_assert(sizeof(Elementaff910) == 0x28, "Elementaff910 size");

// A partial view: a counted array of entries and an index into it.
class Owneraff910
{
public:
    static constexpr std::int32_t kNone = -1;

    // guess: releases the name of each entry, from the last to the first, then sets unk20 to kNone (-1)
    // and the size of the array to 0.
    void Functionaff910();  // compared: 0xaff910

    std::uint64_t  unk00[2];  // 00
    hkArray<Elementaff910> entries;  // 10
    std::int32_t   unk20;     // 20
};
