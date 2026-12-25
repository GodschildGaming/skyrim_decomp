// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function962de0, State962de0, g_state962de0, g_ptr962de0, g_limit962de0, g_flags962de0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State962de0 {
    std::uint8_t unk00[0x137];
    std::uint8_t flag137;
    std::uint8_t flag138;
};
static_assert(offsetof(State962de0, flag137) == 0x137, "flag137 offset");
static_assert(offsetof(State962de0, flag138) == 0x138, "flag138 offset");

extern State962de0* g_state962de0;  // data: 0x32303b8
extern void* g_ptr962de0;  // data: 0x21a05c0
extern std::uint32_t g_limit962de0;  // data: 0x3258418
extern std::uint8_t g_flags962de0[0x20];  // data: 0x32583d8

bool Function962de0(std::uint32_t a_index);  // compared: 0x962de0
