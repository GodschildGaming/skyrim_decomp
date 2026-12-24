// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf28540, Rangesf28540, unk00, unkA4, unkA8, unkAC, unkB0, unkC8, unkCC, unkD0, unkD4, unk134, unk138, unk1CC, unk1D0, unk24C, a_ranges, limit, lower, upper, shifted, smallest, largest: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: only the numbers this test reads and writes.
struct Rangesf28540
{
    std::uint8_t unk00[0xA4];   // 00
    float unkA4;                // A4
    float unkA8;                // A8
    float unkAC;                // AC
    std::uint8_t unkB0[0x18];   // B0
    float unkC8;                // C8
    float unkCC;                // CC
    float unkD0;                // D0
    std::uint8_t unkD4[0x60];   // D4
    float unk134;               // 134
    std::uint8_t unk138[0x94];  // 138
    float unk1CC;               // 1CC
    std::uint8_t unk1D0[0x7C];  // 1D0
    float unk24C;               // 24C
};
static_assert(offsetof(Rangesf28540, unkA4) == 0xA4, "Rangesf28540::unkA4 offset");
static_assert(offsetof(Rangesf28540, unkA8) == 0xA8, "Rangesf28540::unkA8 offset");
static_assert(offsetof(Rangesf28540, unkAC) == 0xAC, "Rangesf28540::unkAC offset");
static_assert(offsetof(Rangesf28540, unkC8) == 0xC8, "Rangesf28540::unkC8 offset");
static_assert(offsetof(Rangesf28540, unkCC) == 0xCC, "Rangesf28540::unkCC offset");
static_assert(offsetof(Rangesf28540, unkD0) == 0xD0, "Rangesf28540::unkD0 offset");
static_assert(offsetof(Rangesf28540, unk134) == 0x134, "Rangesf28540::unk134 offset");
static_assert(offsetof(Rangesf28540, unk1CC) == 0x1CC, "Rangesf28540::unk1CC offset");
static_assert(offsetof(Rangesf28540, unk24C) == 0x24C, "Rangesf28540::unk24C offset");

bool Functionf28540(Rangesf28540* a_ranges);  // compared: 0xf28540
