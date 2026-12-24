// Source exposure: mixed (the pinned image listing; unmapped/support/Obj112e350.h on main is included and declares a callee).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner112dea0, Owner112dea0::WriteValue, Owner112dea0::unk00, Owner112dea0::buffer, Buffer112dea0, Buffer112dea0::PushByte, Buffer112dea0::unk00, Buffer112dea0::capacity, Buffer112dea0::used, Buffer112dea0::data, Callee112b220, Callee112ea80, kByteLimit112dea0, kShortLimit112dea0, kByteCode112dea0, kShortCode112dea0, kWordCode112dea0, a_value, a_byte, a_buffer, target: GUESS(low) STANDIN; the owner and its buffer are unknown, a partial view of what the function touches
// Callee112ebf0: from unmapped/support/Obj112e350.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj112e350.h"

// Values below this fit in one byte.
constexpr std::uint32_t kByteLimit112dea0 = 0x100;

// Values below this fit in two bytes.
constexpr std::uint32_t kShortLimit112dea0 = 0x10000;

// Code written after a one byte value.
constexpr std::uint8_t kByteCode112dea0 = 9;

// Code passed to the callee for a value that needs two bytes.
constexpr std::uint32_t kShortCode112dea0 = 0xA;

// Code passed to the callee for a value that needs more than two bytes.
constexpr std::uint32_t kWordCode112dea0 = 0xB;

struct Buffer112dea0;

// Not reconstructed here; guess: called when the buffer has no room left.
void Callee112b220(Buffer112dea0* a_buffer);

// Not reconstructed here; guess: writes a value with the given code, for values that need two bytes.
void Callee112ea80(void*, std::uint32_t, std::uint32_t);

// A buffer that is filled from its end towards its start.
struct Buffer112dea0
{
    // Puts one byte in front of the bytes already used, counts it and, when no room is left, calls the callee.
    void PushByte(std::uint8_t a_byte)
    {
        *(data + capacity - used - 1) = a_byte;
        ++used;
        if (used >= capacity) {
            Callee112b220(this);
        }
    }

    std::uint64_t unk00[2];  // 00
    std::int32_t capacity;   // 10
    std::int32_t used;       // 14
    std::uint8_t* data;      // 18
};
static_assert(offsetof(Buffer112dea0, capacity) == 0x10, "capacity sits at 10");
static_assert(offsetof(Buffer112dea0, used) == 0x14, "used sits at 14");
static_assert(offsetof(Buffer112dea0, data) == 0x18, "data sits at 18");

class Owner112dea0
{
public:
    // guess: writes a value into the buffer. A value below 0x100 is pushed as one byte followed by the byte code; a value below
    // 0x10000 is passed to one callee with the short code, any other value to another callee with the word code.
    void WriteValue(std::uint32_t a_value);  // compared: 0x112dea0

    std::uint64_t unk00[4];  // 00
    Buffer112dea0* buffer;   // 20
};
static_assert(offsetof(Owner112dea0, buffer) == 0x20, "buffer sits at 20");
