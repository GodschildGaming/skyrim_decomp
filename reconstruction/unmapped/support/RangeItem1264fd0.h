// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the elements of 0x60 and 0x298 bytes and the value that may be missing follow FixedVector1281c90_12a1970.h and OptionalValue_132f420.h of the open PR #4040 at bffd1f56c0 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: RangeOption1450380::~RangeOption1450380 from reconstruction/unmapped/support/OptionalValue_132f420.h of the open PR #4040
// RangeText1264fd0, RangeOption1450380, RangeItem1264fd0, RangeItem1450380, RangeItem1450490, RangeValues1450490, Room, T, value, engaged, text08, textF0, text, object, unk00, unk08, unk10, unk39, unk48, unk270: GUESS(low) STANDIN; what the elements mean is unknown
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined in the included headers, that the members are of these types is a guess
// Obj1473040: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "Obj1473040.h"
#include "StdAllocator.h"

// Narrow text with room for Room characters in place. guess: the rooms below fill the space up to the next member.
template <std::size_t Room>
using RangeText1264fd0 = bnet::impl::FixedString<Room, 1, 1, bnet::impl::StdAllocator<char>>;

// A value that may be missing. The flag that tells follows the value.
template <class T>
struct RangeOption1450380
{
    // Clears the flag. The values held here need no destruction.
    ~RangeOption1450380()
    {
        if (engaged)
        {
            engaged = false;
        }
    }

    T value;       // 00
    bool engaged;  // after the value
};

// Two texts after a value.
struct RangeItem1264fd0
{
    std::uint64_t unk00;             // 000
    RangeText1264fd0<0xC8> text08;   // 008
    RangeText1264fd0<0x800> textF0;  // 0F0
};
static_assert(offsetof(RangeItem1264fd0, text08) == 0x08, "RangeItem1264fd0::text08 offset");
static_assert(offsetof(RangeItem1264fd0, textF0) == 0xF0, "RangeItem1264fd0::textF0 offset");
static_assert(sizeof(RangeItem1264fd0) == 0x910, "RangeItem1264fd0 size");

// A short text with some values, the last of which may be missing. The code at 0x1452400 starts such an element.
struct RangeItem1450380
{
    std::uint64_t unk00;                      // 00
    std::uint64_t unk08;                      // 08
    std::uint64_t unk10;                      // 10
    RangeText1264fd0<0x10> text;              // 18
    std::uint64_t unk48;                      // 48
    RangeOption1450380<std::uint64_t> value;  // 50, guess: 8 bytes; only the flag is seen
};
static_assert(offsetof(RangeItem1450380, text) == 0x18, "RangeItem1450380::text offset");
static_assert(offsetof(RangeItem1450380, value) == 0x50, "RangeItem1450380::value offset");
static_assert(sizeof(RangeItem1450380) == 0x60, "RangeItem1450380 size");

// guess: three values that go together; only the flag after them is seen.
struct RangeValues1450490
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A short text with an object and values that may be missing. The code at 0x1452470 starts such an element.
struct RangeItem1450490
{
    std::uint64_t unk00;                           // 000
    RangeText1264fd0<0x10> text;                   // 008
    Obj1473040 object;                             // 038, the merged stand-in has no members
    std::uint8_t unk39[0x237];                     // 039
    std::uint32_t unk270;                          // 270, read when the object is destroyed: it tells what the object holds
    RangeOption1450380<RangeValues1450490> value;  // 278
};
static_assert(offsetof(RangeItem1450490, text) == 0x08, "RangeItem1450490::text offset");
static_assert(offsetof(RangeItem1450490, object) == 0x38, "RangeItem1450490::object offset");
static_assert(offsetof(RangeItem1450490, unk270) == 0x270, "RangeItem1450490::unk270 offset");
static_assert(offsetof(RangeItem1450490, value) == 0x278, "RangeItem1450490::value offset");
static_assert(sizeof(RangeItem1450490) == 0x298, "RangeItem1450490 size");
