// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4d14a0, Inner_4d14a0, Outer_4d14a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_4d14a0 {
    std::uint8_t unk00[0x28];
    const std::uint32_t* value28;
};
static_assert(offsetof(Inner_4d14a0, value28) == 0x28, "Inner_4d14a0::value28 offset");

struct Outer_4d14a0 {
    const Inner_4d14a0* inner00;
};
static_assert(offsetof(Outer_4d14a0, inner00) == 0x00, "Outer_4d14a0::inner00 offset");

bool Function4d14a0(const Outer_4d14a0* a_outer, const std::uint32_t* a_value);
