// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd3a470, Ownerd3a470::Function, Ownerd3a470::items, Ownerd3a470::count: GUESS(low); partial view, only what the code uses is declared
// compare, first, half, key, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownerd3a470
{
public:
    // Binary search over the items: finds the first position at which the callback does not return nonzero for the item address and the key value, and returns it.
    // The callback is not called when the count is zero or less.
    std::int64_t Function(const std::uint32_t* key, int (*compare)(const std::uint64_t* item, std::uint32_t key));

    std::uint64_t* items;  // 00
    std::int64_t count;    // 08
};
