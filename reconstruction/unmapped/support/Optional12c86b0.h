// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the emptying of the text follows the merged destructor 0x147c890 (unmapped/support/Buffer147c890.cpp)
// SPDX-License-Identifier: CC0-1.0
// Optional12c86b0, ClearedText12c86b0, Room, heap, length, text, value, hasValue: GUESS(low) STANDIN
// bnet::impl::StdAllocator: EXE_RTTI; declared in the included header, that the text uses it is a guess
#pragma once

#include <cstddef>
#include <vector>

#include "StdAllocator.h"

// Narrow text with room for Room characters in place. guess: longer text lives in the vector.
template <std::size_t Room>
struct ClearedText12c86b0
{
    // Empties the text before the vector gives its memory back.
    ~ClearedText12c86b0()
    {
        if (!heap.empty()) {
            heap.clear();
        }
        length = 0;
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;  // 00
    std::size_t length;                                      // 18
    char text[Room];                                         // 20
};

// A text that may be missing.
template <std::size_t Room>
struct Optional12c86b0
{
    ~Optional12c86b0();  // compared: 0x12c86b0 (Room 0x180), 0x12c8720 (Room 0x48)

    union
    {
        ClearedText12c86b0<Room> value;  // 00
    };
    bool hasValue;
};
static_assert(offsetof(Optional12c86b0<0x180>, hasValue) == 0x1A0, "Optional12c86b0<0x180>::hasValue offset");
static_assert(offsetof(Optional12c86b0<0x48>, hasValue) == 0x68, "Optional12c86b0<0x48>::hasValue offset");
static_assert(sizeof(Optional12c86b0<0x180>) == 0x1A8, "Optional12c86b0<0x180> size");
static_assert(sizeof(Optional12c86b0<0x48>) == 0x70, "Optional12c86b0<0x48> size");

// Destroys the text when there is one.
template <std::size_t Room>
Optional12c86b0<Room>::~Optional12c86b0()
{
    if (hasValue) {
        value.~ClearedText12c86b0();
        hasValue = false;
    }
}
