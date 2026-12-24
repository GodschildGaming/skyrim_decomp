// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd598a0, Ownerd598a0::FindFirstNotMatching, Ownerd598a0::items, Ownerd598a0::count, Ownerd598a0::At, Ownerd598a0::CompareFn: GUESS(low) STANDIN; only what the code uses is declared
// a_compare, a_element, a_index, a_key, first, half, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

class Ownerd598a0
{
public:
    // Called with the key and an element; a result of 0 sends the search to the elements after that one.
    using CompareFn = std::int32_t (*)(std::uint32_t a_key, void* a_element);

    // Binary search over items: returns the index of the first element, counted from 0, for which a_compare
    // does not return 0 when given the key and that element; returns count when there is none.
    std::int64_t FindFirstNotMatching(const std::uint32_t* a_key, CompareFn a_compare);  // compared: 0xd598a0

    // Returns the element at a_index.
    void* At(std::int64_t a_index) const
    {
        return items[a_index];
    }

    void**       items;  // 00
    std::int64_t count;  // 08
};
