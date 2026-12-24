// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere2f3a0, Ownere2f3a0::Functione2f3a0, Ownere2f3a0::CompareFunction: GUESS(low) STANDIN; placeholder names; only what the code uses is declared
// Ownere2f3a0::elements00, Ownere2f3a0::count08: GUESS(low); named from how the code uses them
// a_compare, a_element, a_key, element, first, half, middle, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownere2f3a0
{
public:
    // Calls with an element pointer and the key value; a non-zero result means the element comes before the key.
    using CompareFunction = int (*)(void* a_element, std::uint32_t a_key);

    // Halves the range of the first count08 element pointers: when the comparison for the middle element is non-zero the
    // search goes on after it, otherwise before it. Returns the index where the range ends up. The key is read again
    // before each call.
    std::int64_t Functione2f3a0(const std::uint32_t* a_key, CompareFunction a_compare);  // compared: 0xe2f3a0

    void**       elements00;
    std::int64_t count08;
};
