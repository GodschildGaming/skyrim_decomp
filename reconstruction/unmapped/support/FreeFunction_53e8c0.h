// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53e8c0, Obj53e8c0, Flags53e8c0, bits00, nibbles04, flag00, unk01, flag04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj53e8c0
{
    std::uint32_t bits00;     // 00
    std::uint16_t nibbles04;  // 04
};
static_assert(offsetof(Obj53e8c0, nibbles04) == 0x04, "nibbles04 offset");

struct Flags53e8c0
{
    std::uint8_t flag00;       // 00
    std::uint8_t unk01[0x03];  // 01
    std::uint8_t flag04;       // 04
};
static_assert(offsetof(Flags53e8c0, flag04) == 0x04, "flag04 offset");

std::uint32_t Function53e8c0(const Obj53e8c0* a_self, const Flags53e8c0* a_flags);  // compared: 0x53e8c0
