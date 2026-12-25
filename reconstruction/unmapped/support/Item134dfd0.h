// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the list and its destructor come from the merged header unmapped/support/HookedVector_12735a0.h; the alias for the texts follows Owner1361130.h in unmapped/support of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; the destructor is written in the merged HookedVector_12735a0.h
// Item134dfd0, Text134dfd0, Room, text00, text48, text98: GUESS(low) STANDIN; what they mean is unknown
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined in the included headers, that the members are of these types is a guess
// HookedVector: GUESS(low) STANDIN; declared in the included header HookedVector_12735a0.h
#pragma once

#include <cstddef>

#include "FixedString_1349f30.h"
#include "HookedVector_12735a0.h"
#include "StdAllocator.h"

// Narrow text with room for Room characters in place. guess: the rooms below fill the space up to the next member.
template <std::size_t Room>
using Text134dfd0 = bnet::impl::FixedString<Room, 1, 1, bnet::impl::StdAllocator<char>>;

// One element of the list: three texts. The merged ItemED0, in HookedVector_12735a0.h, holds two such lists, at E98 and EB0.
struct Item134dfd0
{
    Text134dfd0<0x28> text00;  // 00
    Text134dfd0<0x30> text48;  // 48
    Text134dfd0<0x28> text98;  // 98
};
static_assert(offsetof(Item134dfd0, text48) == 0x48, "Item134dfd0::text48 offset");
static_assert(offsetof(Item134dfd0, text98) == 0x98, "Item134dfd0::text98 offset");
static_assert(sizeof(Item134dfd0) == 0xE0, "Item134dfd0 size");
