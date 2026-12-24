// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0xf28540, same change.
// SPDX-License-Identifier: CC0-1.0
// Functionf28730, Rangesf28730, unk00, unkB0, unkB4, unkB8, unkBC, unkD4, unkD8, unkDC, unkE0, unk134, unk138, unk1D0, unk1D4, unk24C, a_ranges, limit, lower, upper, shifted, smallest, largest: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: only the numbers this test reads and writes.
struct Rangesf28730
{
    std::uint8_t unk00[0xB0];   // 00
    float unkB0;                // B0
    float unkB4;                // B4
    float unkB8;                // B8
    std::uint8_t unkBC[0x18];   // BC
    float unkD4;                // D4
    float unkD8;                // D8
    float unkDC;                // DC
    std::uint8_t unkE0[0x54];   // E0
    float unk134;               // 134
    std::uint8_t unk138[0x98];  // 138
    float unk1D0;               // 1D0
    std::uint8_t unk1D4[0x78];  // 1D4
    float unk24C;               // 24C
};
static_assert(offsetof(Rangesf28730, unkB0) == 0xB0, "Rangesf28730::unkB0 offset");
static_assert(offsetof(Rangesf28730, unkB4) == 0xB4, "Rangesf28730::unkB4 offset");
static_assert(offsetof(Rangesf28730, unkB8) == 0xB8, "Rangesf28730::unkB8 offset");
static_assert(offsetof(Rangesf28730, unkD4) == 0xD4, "Rangesf28730::unkD4 offset");
static_assert(offsetof(Rangesf28730, unkD8) == 0xD8, "Rangesf28730::unkD8 offset");
static_assert(offsetof(Rangesf28730, unkDC) == 0xDC, "Rangesf28730::unkDC offset");
static_assert(offsetof(Rangesf28730, unk134) == 0x134, "Rangesf28730::unk134 offset");
static_assert(offsetof(Rangesf28730, unk1D0) == 0x1D0, "Rangesf28730::unk1D0 offset");
static_assert(offsetof(Rangesf28730, unk24C) == 0x24C, "Rangesf28730::unk24C offset");

bool Functionf28730(Rangesf28730* a_ranges);  // compared: 0xf28730
