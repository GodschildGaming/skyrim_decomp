// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1185db0, AlignConfig_1185db0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AlignConfig_1185db0 {
    std::uint8_t unk00[0x10];
    std::uint64_t align10;
    std::uint8_t shift18;
};
static_assert(offsetof(AlignConfig_1185db0, align10) == 0x10, "AlignConfig_1185db0::align10 offset");
static_assert(offsetof(AlignConfig_1185db0, shift18) == 0x18, "AlignConfig_1185db0::shift18 offset");

std::uint64_t Function1185db0(const AlignConfig_1185db0* a_config, std::uint64_t a_size);
