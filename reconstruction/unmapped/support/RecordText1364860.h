// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: RecordText1364860 follows MovedText of unmapped/support/MovedText.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), on top of the merged FixedString_1349f30.h; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the moves of RecordText1364860, from MovedText of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// RecordText1364860, kNoGrowthReport1364860: GUESS(low) STANDIN; that the records hold a class derived from the library's string is a guess, see below
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
// N, Unknown2, String, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <utility>

#include "FixedString_1349f30.h"

// The third template argument of the strings whose append does not report that a text moves to a block. guess: the only string the type
// information names, with room for 0x800 characters, has 1 there and does report it, and appends for equal N exist with and without the report.
constexpr int kNoGrowthReport1364860 = 0;

// The text a record holds: up to N - 1 characters in place, a longer one in a block. guess: the moves of the records fit a class derived
// from the string, which passes the text on, and not a member that is the string itself. What else that class has is not known.
// The append it calls is a merged InlineText unit for each N: 0x1270740 (N 0x28), 0x1270a00 (0x40), 0x1271060 (0x50), 0x13049c0 (0x200)
// and 0x12716a0 (0x800) with the report, 0x1270cc0 (0x40) and 0x1270500 (0x100) without it.
template <std::size_t N, int Unknown2 = 1>
class RecordText1364860 : public bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>;

    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of 0x130c6e0, which moves one text, marks it as a function that cannot throw.
    RecordText1364860(RecordText1364860&& a_other) noexcept :
        String(std::move(a_other))
    {
    }

    // Gives up the text held so far, takes the one of a_other and leaves that empty.
    // noexcept: the exception data of 0x13e7bc0 and 0x1420260, which assign one text each, has a terminate state around the text's assignment.
    RecordText1364860& operator=(RecordText1364860&& a_other) noexcept
    {
        String::operator=(std::move(a_other));
        return *this;
    }
};
static_assert(sizeof(RecordText1364860<0x28>) == 0x48, "RecordText1364860<0x28> size");
static_assert(sizeof(RecordText1364860<0x800>) == 0x820, "RecordText1364860<0x800> size");
