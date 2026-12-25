// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Variant1473170, Destroy, First1473170, Second1473170, Kind1473170, kFirst, kSecond, kNone, Text1473170, Room, first, second, kind, unk00, text00, text08, text30, text68, text1E8: GUESS(low) STANDIN; what they mean is unknown
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined in the included headers, that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "StdAllocator.h"

// Narrow text with room for Room characters in place. guess: the rooms below fill the space up to the next member.
template <std::size_t Room>
using Text1473170 = bnet::impl::FixedString<Room, 1, 1, bnet::impl::StdAllocator<char>>;

// The first thing the object can hold: a value and three texts.
struct First1473170
{
    std::uint64_t unk00;        // 000
    Text1473170<0x40> text08;   // 008
    Text1473170<0x160> text68;  // 068
    Text1473170<0x30> text1E8;  // 1E8
};
static_assert(offsetof(First1473170, text08) == 0x08, "First1473170::text08 offset");
static_assert(offsetof(First1473170, text68) == 0x68, "First1473170::text68 offset");
static_assert(offsetof(First1473170, text1E8) == 0x1E8, "First1473170::text1E8 offset");
static_assert(sizeof(First1473170) == 0x238, "First1473170 size");

// The second: three texts. guess: the room of the last one, which nothing here shows.
struct Second1473170
{
    Text1473170<0x10> text00;  // 00
    Text1473170<0x18> text30;  // 30
    Text1473170<0x10> text68;  // 68
};
static_assert(offsetof(Second1473170, text30) == 0x30, "Second1473170::text30 offset");
static_assert(offsetof(Second1473170, text68) == 0x68, "Second1473170::text68 offset");

// Says what the object holds.
enum class Kind1473170 : std::int32_t
{
    kFirst = 0,
    kSecond = 1,
    kNone = 0x7FFFFFFF
};

// Holds one of two things, or nothing. The merged unit of 0x1473040, whose destructor calls the function compared here, names it
// Obj1473040::Clear and declares no members, so the object is declared again with them.
class Variant1473170
{
public:
    void Destroy();  // compared: 0x1473170

    union
    {
        First1473170 first;    // 000
        Second1473170 second;  // 000
    };
    Kind1473170 kind;  // 238
};
static_assert(offsetof(Variant1473170, kind) == 0x238, "Variant1473170::kind offset");
