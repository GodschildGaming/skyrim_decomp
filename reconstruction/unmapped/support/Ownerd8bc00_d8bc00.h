// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd8bc00, Compared8bc00, kElementSized8bc00, data, count, LowerBound: GUESS(low); guess: a sorted array searched with a caller-supplied predicate
// a_before, a_element, a_key, first, half, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: the size of one element of the searched array; the element class is unknown and its contents are only passed to the predicate.
constexpr std::int64_t kElementSized8bc00 = 16;

// guess: predicate called with an element and the search key; non-zero means the element lies before the key.
using Compared8bc00 = int (*)(const void* a_element, std::uint32_t a_key);

class Ownerd8bc00
{
public:
    // guess: binary search over the elements; returns the index of the first element for which the predicate gives zero (the count when there is none).
    std::int64_t LowerBound(const std::uint32_t& a_key, Compared8bc00 a_before) const;  // compared: 0xd8bc00

    const std::uint8_t* data;   // 00
    std::int64_t        count;  // 08
};
