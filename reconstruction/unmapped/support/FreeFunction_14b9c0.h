// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b9c0, Counter_14b9c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Counter_14b9c0 {
    std::uint8_t unk00[0x188];
    std::int32_t value188;
};
static_assert(offsetof(Counter_14b9c0, value188) == 0x188, "Counter_14b9c0::value188 offset");

void Function14b9c0(Counter_14b9c0* a_counter);
