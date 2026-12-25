// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the layout and the clearing step follow bnet::impl::FixedString in the merged header unmapped/support/FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the clearing step in the constructor, from FixedString::clear in unmapped/support/FixedString_1349f30.h
// EmptyText13f22f0, Room, heap, length, inlineText: GUESS(low) STANDIN; presumably instances of bnet::impl::FixedString, whose merged class declares no constructor without a source
// bnet::impl::StdAllocator: EXE_RTTI; declared in the included header
#pragma once

#include <cstddef>
#include <vector>

#include "StdAllocator.h"

// Text with room for Room - 1 characters and the terminator in place. guess: a longer one is kept in the heap block.
template <std::size_t Room>
class EmptyText13f22f0
{
public:
    // Starts as an empty text without a heap block.
    EmptyText13f22f0() :
        length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;              // 00
    std::size_t                                       length;            // 18
    char                                              inlineText[Room];  // 20
};
static_assert(offsetof(EmptyText13f22f0<0x28>, length) == 0x18, "EmptyText13f22f0::length offset");
static_assert(offsetof(EmptyText13f22f0<0x28>, inlineText) == 0x20, "EmptyText13f22f0::inlineText offset");
static_assert(sizeof(EmptyText13f22f0<0x10>) == 0x30, "EmptyText13f22f0<0x10> size");
static_assert(sizeof(EmptyText13f22f0<0x20>) == 0x40, "EmptyText13f22f0<0x20> size");
static_assert(sizeof(EmptyText13f22f0<0x28>) == 0x48, "EmptyText13f22f0<0x28> size");
static_assert(sizeof(EmptyText13f22f0<0x40>) == 0x60, "EmptyText13f22f0<0x40> size");
static_assert(sizeof(EmptyText13f22f0<0x80>) == 0xA0, "EmptyText13f22f0<0x80> size");
