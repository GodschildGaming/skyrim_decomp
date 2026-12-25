// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1192f30, PoolConfig_1192f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PoolConfig_1192f30 {
    std::uint8_t unk00[0x20];
    std::uint64_t shift20;
    std::uint64_t bias28;
};
static_assert(offsetof(PoolConfig_1192f30, shift20) == 0x20, "PoolConfig_1192f30::shift20 offset");
static_assert(offsetof(PoolConfig_1192f30, bias28) == 0x28, "PoolConfig_1192f30::bias28 offset");

std::uint64_t Function1192f30(const PoolConfig_1192f30* a_config, std::uint64_t a_count);
