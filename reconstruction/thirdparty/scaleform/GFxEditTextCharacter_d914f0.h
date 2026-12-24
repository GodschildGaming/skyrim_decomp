// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner, unproven: the function uses `this` only as an array of ranges and its size.
// GFxEditTextCharacter, Functiond914f0, Range, start, length, unk10, Contains, CompareTo, ranges, size, position, low, high, middle, nearest, order: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A start position and a length; the last member is not read here.
struct Range
{
    // True when the position is inside the range.
    bool Contains(std::int64_t position) const { return position >= start && position <= start + length - 1; }

    // Zero when the range holds the position, positive when the range lies after it, negative when before.
    std::int32_t CompareTo(std::int64_t position) const
    {
        if (Contains(position)) {
            return 0;
        }
        if (position < start) {
            return static_cast<std::int32_t>(start - position);
        }
        return static_cast<std::int32_t>(start + length - 1 - position);
    }

    std::int64_t start;
    // 08
    std::int64_t length;
    // 10
    std::uint64_t unk10;
};
static_assert(sizeof(Range) == 0x18, "Range size");

// Holder named after the unit's file only; its real class is not known.
class GFxEditTextCharacter
{
public:
    // The index of the range that holds the position, or the index where the search ends without one.
    std::int64_t Functiond914f0(std::int64_t position);

    Range* ranges;
    // 08
    std::size_t size;
};
