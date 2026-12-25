// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EmptyText139e8f0, NumberPair139e8f0, block, length, room, first, second: GUESS(low) STANDIN
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// Text with room for Room characters in place. The merged ServiceRequest.h has such a text as InlineText, which cannot
// start empty and has no vector.
template <std::size_t Room>
struct EmptyText139e8f0
{
    // Starts empty.
    EmptyText139e8f0() :
        length(0)
    {
        room[0] = 0;
        // NOTE: original quirk: the vector is emptied although it was just made.
        block.clear();
    }

    std::vector<char, bnet::impl::StdAllocator<char>> block;       // 00, for longer texts
    std::size_t                                       length;      // 18
    char                                              room[Room];  // 20
};

// Two numbers that start as zero.
struct NumberPair139e8f0
{
    NumberPair139e8f0() :
        first(0),
        second(0)
    {}

    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
