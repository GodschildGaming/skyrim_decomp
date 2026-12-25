// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ModeHolder_1275e20, Function1275e20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ModeHolder_1275e20 {
    std::uint8_t unk00[0xEC];
    std::uint32_t modeEC;
};
static_assert(offsetof(ModeHolder_1275e20, modeEC) == 0xEC, "ModeHolder_1275e20::modeEC offset");

void Function1275e20(ModeHolder_1275e20* holder, std::uint64_t modeValue);
