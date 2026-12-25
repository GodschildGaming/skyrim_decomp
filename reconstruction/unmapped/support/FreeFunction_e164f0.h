// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling and were checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_gs.cpp:6
// Range, Range::Index, Range::Length, RangeLess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FreeFunction_e164f0, RangeArraye164f0, data, SortSpane164f0, first, last: GUESS(low) STANDIN
// kInsertionSortLimit, kMaxSpans, Swap: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A run of entries: where it starts and how long it is.
struct Range
{
    std::uint16_t Index;   // 0
    std::uint16_t Length;  // 2
};
static_assert(sizeof(Range) == 0x4, "Range size");

// Orders runs by where they start, the lowest start first.
struct RangeLess
{
    bool operator()(const Range& a_left, const Range& a_right) const { return a_left.Index < a_right.Index; }
};

// The part of the caller's array that the sort reads.
struct RangeArraye164f0
{
    Range& operator[](std::int64_t a_index) { return data[a_index]; }

    Range* data;  // 00
};

// A part of the array that still has to be sorted: the entries from first up to, but not including, last.
struct SortSpane164f0
{
    std::int64_t first;  // 00
    std::int64_t last;   // 08
};

// Sorts the runs from a_start up to, but not including, a_end by their start.
void FreeFunction_e164f0(RangeArraye164f0& a_ranges, std::uint64_t a_start, std::uint64_t a_end, RangeLess a_less);
