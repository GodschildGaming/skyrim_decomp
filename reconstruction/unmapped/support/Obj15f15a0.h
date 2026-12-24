// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f15a0, Function15f15a0, unk00, unk61, unk62, unk64, unk68, unk70, unk78, unk94, unk98, unk9C, a_value: GUESS(low) STANDIN; the fields the function does not use follow the neighbouring function 0x15f16e0, the owner may be UI_Button3
#pragma once

#include <cstddef>
#include <cstdint>

class Obj15f15a0
{
public:
    void Function15f15a0(std::uint32_t a_value);  // compared: 0x15f15a0

    std::uint8_t unk00[0x61];  // 00
    std::uint8_t unk61;        // 61
    std::uint8_t unk62[2];     // 62
    std::uint32_t unk64;       // 64
    void* unk68;               // 68
    void* unk70;               // 70
    std::uint8_t unk78[0x1C];  // 78
    std::uint32_t unk94;       // 94
    std::uint32_t unk98;       // 98
    std::uint32_t unk9C;       // 9C
};
static_assert(offsetof(Obj15f15a0, unk64) == 0x64, "Obj15f15a0::unk64 offset");
static_assert(offsetof(Obj15f15a0, unk68) == 0x68, "Obj15f15a0::unk68 offset");
static_assert(offsetof(Obj15f15a0, unk94) == 0x94, "Obj15f15a0::unk94 offset");
static_assert(offsetof(Obj15f15a0, unk9C) == 0x9C, "Obj15f15a0::unk9C offset");
