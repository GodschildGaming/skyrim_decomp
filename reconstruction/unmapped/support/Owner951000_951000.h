// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// Owner951000, Iterator951000, Function951000, at, data, count, unk08, a_at: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// A place in the array, which the function returns by value.
struct Iterator951000
{
    // Points at the given place in the array.
    explicit Iterator951000(void* a_at) : at(a_at) {}

    void* at;  // 00
};

class Owner951000
{
public:
    // Returns the place of the first element, or an empty one when there are no elements.
    Iterator951000 Function951000() const;

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};
