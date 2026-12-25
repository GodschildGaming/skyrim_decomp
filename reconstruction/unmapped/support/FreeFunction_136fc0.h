// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function136fc0, Flags_136fc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Flags_136fc0 {
    std::uint8_t unk00[0xdc];
    std::uint8_t flag_dc;
    std::uint8_t unkdd[0x08];
    std::uint8_t flag_e5;
    std::uint8_t flag_e6;
};
static_assert(offsetof(Flags_136fc0, flag_dc) == 0xdc, "Flags_136fc0::flag_dc offset");
static_assert(offsetof(Flags_136fc0, flag_e5) == 0xe5, "Flags_136fc0::flag_e5 offset");
static_assert(offsetof(Flags_136fc0, flag_e6) == 0xe6, "Flags_136fc0::flag_e6 offset");

bool Function136fc0(const Flags_136fc0* a_flags);
