// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function21e780, Target_21e780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_21e780 {
    std::uint8_t unk00[0x18];
    std::uint32_t bits18;
};
static_assert(offsetof(Target_21e780, bits18) == 0x18, "Target_21e780::bits18 offset");

void Function21e780(Target_21e780* a_target, const float* a_source);
