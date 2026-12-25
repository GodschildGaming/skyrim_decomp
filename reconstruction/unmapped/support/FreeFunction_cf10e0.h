// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf10e0, FilterConfig_cf10e0, EntryFlags_cf10e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FilterConfig_cf10e0
{
    std::uint8_t unk00[0x120];
    std::uint32_t mask120;
    std::uint32_t unk124;
    std::uint8_t mode128;
    std::uint8_t flag129;
    std::uint8_t flag12A;
};
static_assert(offsetof(FilterConfig_cf10e0, mask120) == 0x120, "FilterConfig_cf10e0::mask120 offset");
static_assert(offsetof(FilterConfig_cf10e0, mode128) == 0x128, "FilterConfig_cf10e0::mode128 offset");
static_assert(offsetof(FilterConfig_cf10e0, flag129) == 0x129, "FilterConfig_cf10e0::flag129 offset");
static_assert(offsetof(FilterConfig_cf10e0, flag12A) == 0x12A, "FilterConfig_cf10e0::flag12A offset");

struct EntryFlags_cf10e0
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
};
static_assert(offsetof(EntryFlags_cf10e0, flags10) == 0x10, "EntryFlags_cf10e0::flags10 offset");

bool Functioncf10e0(const FilterConfig_cf10e0* cfg, const EntryFlags_cf10e0* entry, std::uint32_t level);  // compared: 0xcf10e0
