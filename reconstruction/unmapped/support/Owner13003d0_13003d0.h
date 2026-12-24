// Source exposure: binary-analysis (the pinned image listing).
// Code origin: Stamped as a twin of 0x1300050 (unmapped/support/Owner1300050_1300050): source copied, the class names, the value type and the format text replaced.
// SPDX-License-Identifier: CC0-1.0
// Owner13003d0, Buffer13003d0, Clear, buffer, begin, end, capacity, unk18, flag, g_format1ae700c, a_value: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include "Obj1301390.h"

// The text that the value is formatted with.
extern const char g_format1ae700c[];

// A buffer of characters: the start, the end of the text and the end of the memory.
struct Buffer13003d0
{
    // Starts empty.
    Buffer13003d0() : begin(nullptr), end(nullptr), capacity(nullptr) {}
    // Called but not reconstructed here.
    ~Buffer13003d0();

    // Empties the text and keeps the memory.
    void Clear() { end = begin; }

    char* begin;     // 00
    char* end;       // 08
    char* capacity;  // 10
};

// A text that is built by formatting.
class Owner13003d0 : public Obj1301390
{
public:
    // Starts with an empty text and formats the value into it.
    explicit Owner13003d0(std::uint64_t a_value);

    Buffer13003d0 buffer;  // 00
    std::uint64_t unk18;   // 18
    bool          flag;    // 20
};
static_assert(offsetof(Owner13003d0, buffer) == 0x00, "the base Obj1301390 takes no bytes");
