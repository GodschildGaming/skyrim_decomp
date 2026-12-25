// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1361130, Item1361130, Text1361130, Room, items, text00, text18, text60, textA8: GUESS(low) STANDIN; what they mean is unknown
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined in the included headers, that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <vector>

#include "FixedString_1349f30.h"
#include "StdAllocator.h"

// Narrow text with room for Room characters in place. guess: the rooms below fill the space up to the next member.
template <std::size_t Room>
using Text1361130 = bnet::impl::FixedString<Room, 1, 1, bnet::impl::StdAllocator<char>>;

// One element of the list: three texts.
struct Item1361130
{
    Text1361130<0x40> text00;   // 000
    Text1361130<0x28> text60;   // 060
    Text1361130<0x810> textA8;  // 0A8
};
static_assert(offsetof(Item1361130, text60) == 0x60, "Item1361130::text60 offset");
static_assert(offsetof(Item1361130, textA8) == 0xA8, "Item1361130::textA8 offset");
static_assert(sizeof(Item1361130) == 0x8D8, "Item1361130 size");

// A list of elements and two texts. The merged Obj13609e0 holds two of these next to each other, 0xA8 bytes apart.
struct Owner1361130
{
    ~Owner1361130();  // compared: 0x1361130

    std::vector<Item1361130, bnet::impl::StdAllocator<Item1361130>> items;  // 00
    Text1361130<0x28> text18;                                               // 18
    Text1361130<0x28> text60;                                               // 60
};
static_assert(offsetof(Owner1361130, text18) == 0x18, "Owner1361130::text18 offset");
static_assert(offsetof(Owner1361130, text60) == 0x60, "Owner1361130::text60 offset");
static_assert(sizeof(Owner1361130) == 0xA8, "Owner1361130 size");
