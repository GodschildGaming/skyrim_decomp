// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b9f0, Owner14b9f0, unk00, val188: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner14b9f0 {
    std::uint8_t unk00[0x188];
    std::int32_t val188;
};
static_assert(offsetof(Owner14b9f0, val188) == 0x188, "Owner14b9f0::val188 offset");

void Function14b9f0(Owner14b9f0* a_self);  // compared: 0x14b9f0
