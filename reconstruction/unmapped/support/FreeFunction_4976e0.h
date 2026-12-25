// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4976e0, Owner4976e0, Inner4976e0, g_default4976e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner4976e0 {
    std::uint8_t unk00[0x8];
    float value08;
};
static_assert(offsetof(Inner4976e0, value08) == 0x8, "");

struct Owner4976e0 {
    std::uint8_t unk00[0x24];
    std::uint8_t kind24;
    std::uint8_t unk25[0xB];
    const Inner4976e0* inner30;
};
static_assert(offsetof(Owner4976e0, kind24) == 0x24, "");
static_assert(offsetof(Owner4976e0, inner30) == 0x30, "");

extern const float g_default4976e0;  // data: 0x1b5be28

float Function4976e0(const Owner4976e0* a_owner);  // compared: 0x4976e0
