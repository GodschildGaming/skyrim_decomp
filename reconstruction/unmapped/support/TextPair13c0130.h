// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextPair13c0130, TextRecord14159d0, MakeEmpty13c0130, first, second, unkA8, a_storage: GUESS(low) STANDIN; the classes are not identified
// InlineText1334f00: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "InlineText1334f00.h"

// Two texts with room for 39 and 63 characters in place.
struct TextPair13c0130
{
    InlineText1334f00<0x28> first;   // 00
    InlineText1334f00<0x40> second;  // 48
};
static_assert(sizeof(TextPair13c0130) == 0xA8, "TextPair13c0130 size");

// The same two texts and one more word.
struct TextRecord14159d0
{
    InlineText1334f00<0x28> first;   // 00
    InlineText1334f00<0x40> second;  // 48
    std::uint64_t           unkA8;   // A8
};
static_assert(sizeof(TextRecord14159d0) == 0xB0, "TextRecord14159d0 size");

// Makes an empty record in a_storage, with every byte cleared first.
template <class Record>
Record* MakeEmpty13c0130(void* a_storage)
{
    return new (a_storage) Record();
}
