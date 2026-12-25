// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f0fc0, Object11f0fc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object11f0fc0 {
    std::uint8_t unk00[0x10];
    std::int32_t expected10;
    std::uint8_t unk14[0x10];
    std::int32_t value24;
    std::int32_t value28;
};
static_assert(offsetof(Object11f0fc0, expected10) == 0x10, "");
static_assert(offsetof(Object11f0fc0, value24) == 0x24, "");
static_assert(offsetof(Object11f0fc0, value28) == 0x28, "");

bool Function11f0fc0(const Object11f0fc0* a_obj);  // compared: 0x11f0fc0
