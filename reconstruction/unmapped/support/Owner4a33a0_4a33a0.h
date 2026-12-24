// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner4a33a0, Owner4a33a0::Owner4a33a0, Owner4a33a0::~Owner4a33a0, Owner4a33a0::kind, Owner4a33a0::unk0C, Owner4a33a0::value: GUESS(low); placeholder owner class with a virtual destructor standing for its unknown table, and members at their offsets; only what the code uses is declared
// Owner4a33a0::Value4a33a0, Owner4a33a0::Value4a33a0::byteValue, Owner4a33a0::Value4a33a0::wordValue, Owner4a33a0::Value4a33a0::qwordValue: GUESS(low); the member at 10 is written at three widths
// Packed4a33a0, Packed4a33a0::kind, Packed4a33a0::value, Packed4a33a0::extra: GUESS(low) STANDIN; the source record the compared constructor copies from; only what the code uses is declared
// source, sourceKind: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

struct Packed4a33a0
{
    std::int8_t   kind;   // 00
    std::uint32_t value;  // 04
    std::uint32_t extra;  // 08
};

class Owner4a33a0
{
public:
    union Value4a33a0
    {
        std::uint8_t  byteValue;
        std::uint32_t wordValue;
        std::uint64_t qwordValue;
    };

    // Not reconstructed here; guess: stands for the unknown first entry of the object's table.
    virtual ~Owner4a33a0();  // 00; not reconstructed here

    // Copies the kind and the extra word from the record, then copies the record's value in the form the kind asks for: as a 32-bit value, a zero-extended 64-bit value (kind 1 also clears the extra word), zero, or one byte; kind 7 and any kind outside 0 to 0xc copy no value.
    explicit Owner4a33a0(const Packed4a33a0& source);  // compared: 0x4a33a0

    std::int8_t   kind;   // 08
    std::uint32_t unk0C;  // 0C
    Value4a33a0   value;  // 10
};
static_assert(offsetof(Owner4a33a0, kind) == 0x08, "Owner4a33a0::kind offset");
static_assert(offsetof(Owner4a33a0, value) == 0x10, "Owner4a33a0::value offset");
static_assert(sizeof(Owner4a33a0) == 0x18, "Owner4a33a0 size");