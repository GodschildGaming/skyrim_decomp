// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0xf28540, same change.
// SPDX-License-Identifier: CC0-1.0
// Functionf28690, Rangesf28690, unk00, unk9C, unkA0, unkA8, unkAC, unkB4, unkB8, unkC0, unkC4, unkCC, unkD0, unkD8, unkDC, unk130, unk134, unk1D0, unk1D4, unk24C, a_ranges, limit, lower, upper, shifted, smallest, largest: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: only the numbers this test reads and writes.
struct Rangesf28690
{
    std::uint8_t unk00[0x9C];   // 00
    float unk9C;                // 9C
    std::uint8_t unkA0[0x8];    // A0
    float unkA8;                // A8
    std::uint8_t unkAC[0x8];    // AC
    float unkB4;                // B4
    std::uint8_t unkB8[0x8];    // B8
    float unkC0;                // C0
    std::uint8_t unkC4[0x8];    // C4
    float unkCC;                // CC
    std::uint8_t unkD0[0x8];    // D0
    float unkD8;                // D8
    std::uint8_t unkDC[0x54];   // DC
    float unk130;               // 130
    std::uint8_t unk134[0x9C];  // 134
    float unk1D0;               // 1D0
    std::uint8_t unk1D4[0x78];  // 1D4
    float unk24C;               // 24C
};
static_assert(offsetof(Rangesf28690, unk9C) == 0x9C, "Rangesf28690::unk9C offset");
static_assert(offsetof(Rangesf28690, unkA8) == 0xA8, "Rangesf28690::unkA8 offset");
static_assert(offsetof(Rangesf28690, unkB4) == 0xB4, "Rangesf28690::unkB4 offset");
static_assert(offsetof(Rangesf28690, unkC0) == 0xC0, "Rangesf28690::unkC0 offset");
static_assert(offsetof(Rangesf28690, unkCC) == 0xCC, "Rangesf28690::unkCC offset");
static_assert(offsetof(Rangesf28690, unkD8) == 0xD8, "Rangesf28690::unkD8 offset");
static_assert(offsetof(Rangesf28690, unk130) == 0x130, "Rangesf28690::unk130 offset");
static_assert(offsetof(Rangesf28690, unk1D0) == 0x1D0, "Rangesf28690::unk1D0 offset");
static_assert(offsetof(Rangesf28690, unk24C) == 0x24C, "Rangesf28690::unk24C offset");

bool Functionf28690(Rangesf28690* a_ranges);  // compared: 0xf28690
