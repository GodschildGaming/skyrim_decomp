// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53e860, Obj53e860, Flags53e860, bits00, nibbles04, flag00, unk01, flag04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj53e860
{
    std::uint32_t bits00;     // 00
    std::uint16_t nibbles04;  // 04
};
static_assert(offsetof(Obj53e860, nibbles04) == 0x04, "nibbles04 offset");

struct Flags53e860
{
    std::uint8_t flag00;       // 00
    std::uint8_t unk01[0x03];  // 01
    std::uint8_t flag04;       // 04
};
static_assert(offsetof(Flags53e860, flag04) == 0x04, "flag04 offset");

bool Function53e860(const Obj53e860* a_self, const Flags53e860* a_flags, std::uint32_t a_value);  // compared: 0x53e860
