// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner14a31d0, Cursor14a31d0, BitPosition, CountStepsToLimit, StepCursor14a37d0, Callback14a28c0, limit, unk04, data, byte, bit: GUESS(low) STANDIN; only what the code uses is declared
// callback, cursor, start, stepped, steps, total: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a position inside a byte buffer, given by a byte pointer and a bit count; only what the code uses is declared.
struct Cursor14a31d0
{
    const std::uint8_t* byte;  // 00
    std::uint64_t bit;  // 08

    // Counts the bits from the start of the buffer to this position: the byte offset in bits (as a 32-bit count)
    // plus the bit count.
    std::uint32_t BitPosition(const std::uint8_t* start) const
    {
        return static_cast<std::uint32_t>(bit) + static_cast<std::uint32_t>(byte - start) * 8;
    }
};

// guess: an owner of a byte buffer with a size limit counted in bits; only the members the code uses are declared.
class Owner14a31d0
{
public:
    // Starts a cursor at the beginning of the buffer and steps it through the callee until its bit position
    // reaches the limit. Returns the number of steps taken when the position is exactly the limit, and -1 when it
    // passes the limit or a step reports failure.
    std::int32_t CountStepsToLimit();

    // Not reconstructed here; guess: moves the cursor on using the given callback and reports whether it could.
    bool StepCursor14a37d0(Cursor14a31d0* cursor, void (*callback)());

    // Not reconstructed here; the callback the step is given.
    static void Callback14a28c0();

    std::uint32_t limit;  // 00
    std::uint32_t unk04;  // 04
    const std::uint8_t* data;  // 08
};
