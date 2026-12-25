// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner15edf90: GUESS(low) STANDIN; only what the code uses is declared
// RemoveEarlierDuplicates, values, kValueCount15edf90, value, seen, previous, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// Number of distinct values (0 up to 10) the pass looks at.
constexpr std::size_t kValueCount15edf90 = 11;

// guess: an object whose first member is a list of numbers.
class Owner15edf90
{
public:
    // For each value from 0 up to 10 in turn, walks the list and, each time the value turns up again after an
    // earlier occurrence, erases that earlier occurrence, so only the last occurrence of each of these values
    // stays.
    void RemoveEarlierDuplicates();  // compared: 0x15edf90

    std::vector<std::int32_t> values;  // 00
};
