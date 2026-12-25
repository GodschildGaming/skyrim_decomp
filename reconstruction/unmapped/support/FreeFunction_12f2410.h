// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f2410, Owner12f2410, unk00, counts148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner12f2410 {
    std::uint8_t unk00[0x148];
    std::uint32_t counts148[1];
};
static_assert(offsetof(Owner12f2410, counts148) == 0x148, "Owner12f2410::counts148 offset");

bool Function12f2410(const Owner12f2410* a_self, std::uint32_t a_index);  // compared: 0x12f2410
