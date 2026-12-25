// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona8f360, Paira8f360, Entrya8f360, SwapU64a8f360, a, b, f00, byte08, bit08, f10, f18, f20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Paira8f360
{
    std::uint32_t a; // 00
    std::uint32_t b; // 04
};
static_assert(sizeof(Paira8f360) == 0x08, "Paira8f360 size");

struct Entrya8f360
{
    Paira8f360 f00;           // 00
    std::uint32_t byte08 : 8; // 08
    std::uint32_t bit08 : 1;  // 08 bit 8
    std::uint64_t f10;        // 10
    std::uint64_t f18;        // 18
    std::uint64_t f20;        // 20
};
static_assert(offsetof(Entrya8f360, f00) == 0x00, "Entrya8f360::f00");
static_assert(offsetof(Entrya8f360, f10) == 0x10, "Entrya8f360::f10");
static_assert(offsetof(Entrya8f360, f18) == 0x18, "Entrya8f360::f18");
static_assert(offsetof(Entrya8f360, f20) == 0x20, "Entrya8f360::f20");

void Functiona8f360(Entrya8f360* a_lhs, Entrya8f360* a_rhs);
