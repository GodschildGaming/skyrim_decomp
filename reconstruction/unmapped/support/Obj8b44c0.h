// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x11f3b10 (unmapped/support/Obj11f3b10); the classes, the offset and the constant differ.
// SPDX-License-Identifier: CC0-1.0
// Obj8b44c0, Obj8b44c0::Function8b44c0, data, Data8b44c0, unk00, unk30: GUESS(low) STANDIN; the owner is unknown; guess: a state number, the neighbour 0x8b44e0 compares the same offset with zero
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: only the value that the function reads is known.
struct Data8b44c0
{
    std::uint8_t unk00[0x30];  // 00
    std::uint32_t unk30;  // 30
};
static_assert(offsetof(Data8b44c0, unk30) == 0x30, "Data8b44c0::unk30 offset");

class Obj8b44c0
{
public:
    bool Function8b44c0() const;  // compared: 0x8b44c0

    Data8b44c0* data;  // 00
};
