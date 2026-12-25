// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the layout and the length test follow the merged FixedString_1349f30.h, which declares neither a default nor a copy constructor.
// SPDX-License-Identifier: CC0-1.0
// InlineText1334f00, Room, Char, Append, Clear, Get, Size, heap, length, inlineText, a_other, a_text, a_count: GUESS(low) STANDIN; guess: the image's bnet::impl::FixedString
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <vector>

#include "StdAllocator.h"

// Text with room for Room characters in place, the terminator included; longer text lives in the vector.
template <std::size_t Room>
class InlineText1334f00
{
public:
    // Starts empty.
    InlineText1334f00()
    {
        Clear();
    }

    // Starts as a copy of another text.
    InlineText1334f00(const InlineText1334f00& a_other)
    {
        Clear();
        Append(a_other.Get(), a_other.Size());
    }

    // Adds a_count characters at the end.
    void Append(const char* a_text, std::size_t a_count);  // callees: 0x1270740 (Room 40), 0x1270a00 (Room 64)

    // Forgets the text and keeps the storage.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // The characters: those in the vector when it has storage, those in place otherwise.
    const char* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    // The number of characters.
    std::size_t Size() const { return length; }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;  // 00
    std::size_t length;                                      // 18
    char        inlineText[Room];                            // 20
};
static_assert(sizeof(InlineText1334f00<0x40>) == 0x60, "InlineText1334f00 size");
