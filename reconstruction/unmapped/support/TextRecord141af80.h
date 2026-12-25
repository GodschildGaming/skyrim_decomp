// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class and its defaulted move follow TextRecord13c24f0 of unmapped/support/TextRecord13c24f0.h, the text RecordText1364860 of unmapped/support/RecordText1364860.h, both of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0), over the merged FixedString_1349f30.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move of RecordText141af80, from RecordText1364860 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// TextRecord141af80: GUESS(low) STANDIN; the original owner is unknown
// RecordText141af80: GUESS(low) STANDIN; that the record holds a class derived from the library's string is a guess, see below
// N, String, text000, text048, unk0A8, a_other: GUESS(low)
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "FixedString_1349f30.h"

// The text the record holds: up to N - 1 characters in place, a longer one in a block. guess: the move of the record fits a class derived
// from the string, which passes the text on, and not a member that is the string itself. What else that class has is not known.
// The append it calls is a merged InlineText unit for each N: 0x1270740 (N 0x28) and 0x1270a00 (N 0x40).
template <std::size_t N>
class RecordText141af80 : public bnet::impl::FixedString<N, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, 1, bnet::impl::StdAllocator<char>>;

    // Gives up the text held so far, takes the one of a_other and leaves that empty.
    // noexcept: the exception data of 0x141af80 has a terminate state of its own around the assignment of each text.
    RecordText141af80& operator=(RecordText141af80&& a_other) noexcept
    {
        String::operator=(std::move(a_other));
        return *this;
    }
};
static_assert(sizeof(RecordText141af80<0x28>) == 0x48, "RecordText141af80<0x28> size");
static_assert(sizeof(RecordText141af80<0x40>) == 0x60, "RecordText141af80<0x40> size");

// Two short texts and a number.
class TextRecord141af80
{
public:
    // noexcept: the exception data of 0x141af80 marks it as a function that cannot throw.
    TextRecord141af80& operator=(TextRecord141af80&& a_other) noexcept;  // compared: 0x141af80

    RecordText141af80<0x28> text000;  // 000
    RecordText141af80<0x40> text048;  // 048
    std::uint16_t           unk0A8;   // 0A8
};
static_assert(offsetof(TextRecord141af80, text048) == 0x48, "TextRecord141af80::text048 offset");
static_assert(offsetof(TextRecord141af80, unk0A8) == 0xA8, "TextRecord141af80::unk0A8 offset");
static_assert(sizeof(TextRecord141af80) == 0xB0, "TextRecord141af80 size");
