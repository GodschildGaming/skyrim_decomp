// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function396780, Key396780, q00, b08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key396780 {
    std::uint64_t q00;
    std::uint8_t b08;
};
static_assert(offsetof(Key396780, b08) == 0x08, "Key396780::b08 offset");

bool Function396780(const Key396780* a_lhs, const Key396780* a_rhs);  // compared: 0x396780
