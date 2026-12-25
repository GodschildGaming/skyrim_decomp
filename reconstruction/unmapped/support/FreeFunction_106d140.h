// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106d140, State106d140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State106d140 {
    std::uint8_t unk00[0x372];
    std::uint8_t flag372;
    std::uint8_t unk373[0x0E];
    std::uint8_t flag381;
    std::uint8_t unk382;
    std::uint8_t flag383;
    std::uint8_t flag384;
};
static_assert(offsetof(State106d140, flag372) == 0x372, "flag372 offset");
static_assert(offsetof(State106d140, flag381) == 0x381, "flag381 offset");
static_assert(offsetof(State106d140, flag383) == 0x383, "flag383 offset");
static_assert(offsetof(State106d140, flag384) == 0x384, "flag384 offset");

void Function106d140(State106d140* a_state, bool a_flag);  // compared: 0x106d140
