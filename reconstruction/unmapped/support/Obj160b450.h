// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x118cd0 (skyrim/interface/UI_element_118cd0); the class and the offsets of the members differ.
// SPDX-License-Identifier: CC0-1.0
// Obj160b450, Function160b450, unk00, unk10, unk14, unk18: GUESS(low) STANDIN; the owner is unknown, guess: the two values are opposite edges of a rectangle
#pragma once

#include <cstddef>
#include <cstdint>

class Obj160b450
{
public:
    float Function160b450() const;  // compared: 0x160b450

    std::uint8_t unk00[0x10];  // 00
    float unk10;  // 10
    std::uint8_t unk14[0x4];  // 14
    float unk18;  // 18
};
static_assert(offsetof(Obj160b450, unk10) == 0x10, "Obj160b450::unk10 offset");
static_assert(offsetof(Obj160b450, unk18) == 0x18, "Obj160b450::unk18 offset");
