// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry43df10, Values43df10: GUESS(low) STANDIN
// unk00, unk04, unk08, values, unk18, unk19: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Values43df10
{
    Values43df10() :
        unk00(0),
        unk04(0),
        unk08(0)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Values43df10) == 0xC, "Values43df10 size");

struct Entry43df10
{
    Entry43df10();  // compared: 0x43df10

    void*         unk00;     // 00
    std::int32_t  unk08;     // 08
    Values43df10  values;    // 0C
    bool          unk18;     // 18
    std::uint8_t  unk19[7];  // 19
};
static_assert(offsetof(Entry43df10, values) == 0xC, "Entry43df10::values offset");
static_assert(offsetof(Entry43df10, unk18) == 0x18, "Entry43df10::unk18 offset");
static_assert(sizeof(Entry43df10) == 0x20, "Entry43df10 size");
