// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x118cd0 (skyrim/interface/UI_element_118cd0); the class and the offsets of the members differ.
// SPDX-License-Identifier: CC0-1.0
// Obj119df0, Function119df0, unk00, unk04, unk08: GUESS(low) STANDIN; the owner is unknown, guess: the two values are opposite edges of a rectangle
#pragma once

#include <cstddef>
#include <cstdint>

class Obj119df0
{
public:
    float Function119df0() const;  // compared: 0x119df0

    float unk00;  // 00
    std::uint8_t unk04[0x4];  // 04
    float unk08;  // 08
};
static_assert(offsetof(Obj119df0, unk08) == 0x8, "Obj119df0::unk08 offset");
