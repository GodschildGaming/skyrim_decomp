// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7cbc0, Objd7cbc0, a_lhs, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd7cbc0
{
    std::uint8_t unk00[0x10];  // 00
    std::uint64_t f10;         // 10
    std::uint64_t f18;         // 18
    std::uint64_t f20;         // 20
    std::uint64_t f28;         // 28
    std::uint64_t f30;         // 30
    std::uint64_t f38;         // 38
    std::uint64_t f40;         // 40
    std::uint64_t f48;         // 48
    std::uint64_t f50;         // 50
};
static_assert(offsetof(Objd7cbc0, f10) == 0x10, "f10 offset");
static_assert(offsetof(Objd7cbc0, f50) == 0x50, "f50 offset");

bool Functiond7cbc0(const Objd7cbc0* a_lhs, const Objd7cbc0* a_rhs);  // compared: 0xd7cbc0
