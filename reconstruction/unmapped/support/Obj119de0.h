// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x118cd0 (skyrim/interface/UI_element_118cd0); the class and the offsets of the members differ.
// SPDX-License-Identifier: CC0-1.0
// Obj119de0, Function119de0, unk00, unk04, unk08, unk0C: GUESS(low) STANDIN; the owner is unknown, guess: the two values are opposite edges of a rectangle
#pragma once

#include <cstddef>
#include <cstdint>

class Obj119de0
{
public:
    float Function119de0() const;  // compared: 0x119de0

    std::uint8_t unk00[0x4];  // 00
    float unk04;  // 04
    std::uint8_t unk08[0x4];  // 08
    float unk0C;  // 0C
};
static_assert(offsetof(Obj119de0, unk04) == 0x4, "Obj119de0::unk04 offset");
static_assert(offsetof(Obj119de0, unk0C) == 0xC, "Obj119de0::unk0C offset");
