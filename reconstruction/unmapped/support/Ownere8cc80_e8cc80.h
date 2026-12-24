// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere8cc80, Ownere8cc80::Function, Ownere8cc80::items: GUESS(low); partial view, only what the code uses is declared
// compare, first, half, item, key, last, position, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownere8cc80
{
public:
    // Binary search over the items from the first position up to the last position: finds the first position at which the callback returns true for the key value and the item value, and returns it.
    // The callback is not called when the range is empty or reversed.
    std::int64_t Function(std::int64_t first, std::int64_t last, const std::uint64_t* key, bool (*compare)(std::uint64_t key, std::uint64_t item));

    std::uint64_t* items;  // 00
};
