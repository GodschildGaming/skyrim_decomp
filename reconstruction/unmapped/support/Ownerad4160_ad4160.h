// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerad4160, Functionad4160, Elementad4160, entries, count, unk00, unk20, unk28, unk2C, result, size: GUESS(low) STANDIN; only what the code uses is declared
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"

struct Elementad4160
{
    std::uint64_t unk00[4];  // 00
    void*         unk20;     // 20
    std::uint32_t unk28;     // 28
    std::uint8_t  unk2C;     // 2C
};
static_assert(sizeof(Elementad4160) == 0x30, "Elementad4160 size");

// A partial view: only the counted array of entries.
class Ownerad4160
{
public:
    // Returns true when one of the first count entries has both unk20 and unk2C set, and false
    // otherwise.
    hkBool Functionad4160() const;  // compared: 0xad4160

    std::uint64_t  unk00[2];  // 00
    Elementad4160* entries;   // 10
    std::int32_t   count;     // 18
};
