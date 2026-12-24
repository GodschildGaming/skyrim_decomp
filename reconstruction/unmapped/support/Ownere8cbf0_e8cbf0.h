// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere8cbf0, Ownere8cbf0::Function, Ownere8cbf0::items, Ownere8cbf0::count: GUESS(low); partial view, only what the code uses is declared
// compare, first, half, item, key, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownere8cbf0
{
public:
    // Binary search over the items: finds the first position at which the callback returns true for the key value and the item value, and returns it.
    // The callback is not called when the count is zero or less.
    std::int64_t Function(const std::uint64_t* key, bool (*compare)(std::uint64_t key, std::uint64_t item));

    std::uint64_t* items;  // 00
    std::int64_t count;    // 08
};
