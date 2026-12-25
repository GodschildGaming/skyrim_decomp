// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing, on top of the merged FixedString_1349f30.h; shared by the units that move records with such a text
// SPDX-License-Identifier: CC0-1.0
// RecordText, kNoGrowthReport: GUESS(low) STANDIN; that the records hold a class derived from the library's string is a guess, see below
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
// a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <utility>

#include "FixedString_1349f30.h"

// The third template argument of the strings whose append does not report that a text moves to the heap. guess: the only string the type
// information names, with room for 0x800 characters, has 1 there and does report it, and appends without the report exist for other sizes.
constexpr int kNoGrowthReport = 0;

// The text a record holds. guess: the moves of the records fit a class derived from the string, whose constructor passes the text on,
// and not a member that is the string itself. What else that class has is not known.
template <std::size_t N, int Unknown2 = 1>
class RecordText : public bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>;

    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of 0x130c6e0, 0x1386720 and 0x144ad50, which move one text each, marks them as functions that cannot throw.
    RecordText(RecordText&& a_other) noexcept :
        String(std::move(a_other))
    {
    }
};
static_assert(sizeof(RecordText<0x28>) == 0x48, "RecordText<0x28> size");
static_assert(sizeof(RecordText<0x200>) == 0x220, "RecordText<0x200> size");
