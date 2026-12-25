// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1543ce0, Toggle_1543ce0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Toggle_1543ce0 {
    std::uint8_t unk00[0x34];
    bool lock34;
    bool active35;
    bool result36;
};
static_assert(offsetof(Toggle_1543ce0, lock34) == 0x34, "Toggle_1543ce0::lock34 offset");
static_assert(offsetof(Toggle_1543ce0, active35) == 0x35, "Toggle_1543ce0::active35 offset");
static_assert(offsetof(Toggle_1543ce0, result36) == 0x36, "Toggle_1543ce0::result36 offset");

void Function1543ce0(Toggle_1543ce0* a_toggle);
