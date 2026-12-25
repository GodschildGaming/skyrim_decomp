// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione84880, StatsE84880, unk00, v20, v28, unk30, v40, v48, unk50, v60, v68, unk70, v80, v88, unk90, vA0, vA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StatsE84880
{
    std::uint8_t unk00[0x20];  // 00
    std::uint64_t v20;         // 20
    std::uint64_t v28;         // 28
    std::uint8_t unk30[0x10];  // 30
    std::uint64_t v40;         // 40
    std::uint64_t v48;         // 48
    std::uint8_t unk50[0x10];  // 50
    std::uint64_t v60;         // 60
    std::uint64_t v68;         // 68
    std::uint8_t unk70[0x10];  // 70
    std::uint64_t v80;         // 80
    std::uint64_t v88;         // 88
    std::uint8_t unk90[0x10];  // 90
    std::uint64_t vA0;         // A0
    std::uint64_t vA8;         // A8
};
static_assert(offsetof(StatsE84880, v20) == 0x20, "v20 offset");
static_assert(offsetof(StatsE84880, v40) == 0x40, "v40 offset");
static_assert(offsetof(StatsE84880, v60) == 0x60, "v60 offset");
static_assert(offsetof(StatsE84880, v80) == 0x80, "v80 offset");
static_assert(offsetof(StatsE84880, vA0) == 0xA0, "vA0 offset");
static_assert(offsetof(StatsE84880, vA8) == 0xA8, "vA8 offset");

std::uint64_t Functione84880(const StatsE84880* a_stats);  // compared: 0xe84880
