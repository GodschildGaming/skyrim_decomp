// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function727ff0, Inner727ff0, Owner727ff0, unk00, val2F0, inner08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner727ff0 {
    std::uint8_t unk00[0x2F0];
    std::uint64_t val2F0;
};
static_assert(offsetof(Inner727ff0, val2F0) == 0x2F0, "Inner727ff0::val2F0 offset");

struct Owner727ff0 {
    std::uint8_t unk00[0x08];
    const Inner727ff0* inner08;
};
static_assert(offsetof(Owner727ff0, inner08) == 0x08, "Owner727ff0::inner08 offset");

std::uint64_t Function727ff0(const Owner727ff0* a_self);  // compared: 0x727ff0
