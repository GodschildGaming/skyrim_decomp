// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere2f4d0, Ownere2f4d0::FindFirstNotMatching, Ownere2f4d0::items, Ownere2f4d0::At, Ownere2f4d0::CompareFn: GUESS(low) STANDIN; only what the code uses is declared
// a_compare, a_element, a_first, a_index, a_key, a_last, half, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

class Ownere2f4d0
{
public:
    // Called with an element and the key; a result other than 0 sends the search to the elements after that one.
    using CompareFn = std::int32_t (*)(void* a_element, std::uint32_t a_key);

    // Binary search over items between the indices a_first (included) and a_last (excluded): returns the index
    // of the first element in that range for which a_compare returns 0 when given that element and the key; returns
    // a_last when there is none.
    std::int64_t FindFirstNotMatching(std::int64_t a_first, std::int64_t a_last, const std::uint32_t* a_key, CompareFn a_compare);  // compared: 0xe2f4d0

    // Returns the element at a_index.
    void* At(std::int64_t a_index) const
    {
        return items[a_index];
    }

    void** items;  // 00
};
