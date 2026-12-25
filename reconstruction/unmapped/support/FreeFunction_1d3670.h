// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d3670, Inner1d3670, Owner1d3670, unk00, count04, unk00, inner08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1d3670 {
    std::uint8_t unk00[0x04];
    std::uint8_t count04;
};
static_assert(offsetof(Inner1d3670, count04) == 0x04, "Inner1d3670::count04 offset");

struct Owner1d3670 {
    std::uint8_t unk00[0x08];
    const Inner1d3670* inner08;
};
static_assert(offsetof(Owner1d3670, inner08) == 0x08, "Owner1d3670::inner08 offset");

bool Function1d3670(const Owner1d3670* a_self);  // compared: 0x1d3670
