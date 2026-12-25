// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156b7e0, Str156b7e0, data00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str156b7e0 {
    const std::uint8_t* data00;
};
static_assert(offsetof(Str156b7e0, data00) == 0x00, "Str156b7e0::data00 offset");

std::uint8_t Function156b7e0(const Str156b7e0* a_self, std::uint32_t a_index);  // compared: 0x156b7e0
