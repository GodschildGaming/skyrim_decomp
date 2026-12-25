// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextRecord_144fc60, OptionalValue144fc60, Construct, unk00, text, value, first, second, present, a_memory: GUESS(low) STANDIN; what the values stand for is not known
// EmptyText139e8f0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include <new>

#include "EmptyText139e8f0.h"

// Two numbers that may be missing. It starts without them.
struct OptionalValue144fc60
{
    OptionalValue144fc60() :
        first(0),
        present(false)
    {}

    std::uint64_t first;    // 00
    std::uint64_t second;   // 08
    bool          present;  // 10
};

// A short text with some numbers.
class TextRecord_144fc60
{
public:
    static TextRecord_144fc60* Construct(void* a_memory);

    std::uint64_t          unk00[3];  // 00
    EmptyText139e8f0<0x10> text;      // 18
    OptionalValue144fc60   value;     // 48
};
static_assert(sizeof(TextRecord_144fc60) == 0x60, "TextRecord_144fc60 size");
