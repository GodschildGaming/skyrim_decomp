// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere37fb0, Ownere37fb0::Functione37fb0, Ownere37fb0::CompareFunction: GUESS(low) STANDIN; placeholder names; only what the code uses is declared
// Ownere37fb0::elements00: GUESS(low); named from how the code uses it
// a_compare, a_element, a_first, a_key, a_last, element, first, half, middle, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownere37fb0
{
public:
    // Called with an element pointer and the key value; a non-zero result means the element comes before the key.
    using CompareFunction = int (*)(void* a_element, std::uint64_t a_key);

    // Halves the range of element pointers from index a_first up to but not including a_last: when the comparison for the
    // middle element is non-zero the search goes on after it, otherwise before it. Returns the index where the range
    // ends up. The key is read again before each call.
    std::int64_t Functione37fb0(std::int64_t a_first, std::int64_t a_last, const std::uint64_t* a_key,
        CompareFunction a_compare);  // compared: 0xe37fb0

    void** elements00;
};
