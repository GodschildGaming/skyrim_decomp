// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x118cd0 (skyrim/interface/UI_element_118cd0); the class differs.
// SPDX-License-Identifier: CC0-1.0
// Obj160aca0, Function160aca0, unk00, unk0C, unk10, unk14: GUESS(low) STANDIN; the owner is unknown, guess: the two values are opposite edges of a rectangle
#pragma once

#include <cstddef>
#include <cstdint>

class Obj160aca0
{
public:
    float Function160aca0() const;  // compared: 0x160aca0

    std::uint8_t unk00[0xC];  // 00
    float unk0C;  // 0C
    std::uint8_t unk10[0x4];  // 10
    float unk14;  // 14
};
static_assert(offsetof(Obj160aca0, unk0C) == 0xC, "Obj160aca0::unk0C offset");
static_assert(offsetof(Obj160aca0, unk14) == 0x14, "Obj160aca0::unk14 offset");
