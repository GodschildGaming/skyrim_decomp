// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncddf10, TokenCddf10, g_flagsCddf10, saved00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TokenCddf10 {
    std::uint64_t saved00;
};
static_assert(offsetof(TokenCddf10, saved00) == 0x00, "TokenCddf10::saved00 offset");

extern std::uint64_t g_flagsCddf10;

TokenCddf10* Functioncddf10(TokenCddf10* a_self);  // compared: 0xcddf10
