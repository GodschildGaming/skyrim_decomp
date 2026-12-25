// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// Owner11f85e0, Iterator11f85e0, Function11f85e0, at, data, count, unk08, a_at: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// A place in the array, which the function returns by value.
struct Iterator11f85e0
{
    // Points at the given place in the array.
    explicit Iterator11f85e0(void* a_at) : at(a_at) {}

    void* at;  // 00
};

class Owner11f85e0
{
public:
    // Returns the place of the first element, or an empty one when there are no elements.
    Iterator11f85e0 Function11f85e0() const;

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};
