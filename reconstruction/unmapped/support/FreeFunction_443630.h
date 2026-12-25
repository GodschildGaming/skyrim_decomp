// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function443630, Entry443630, Table443630, g_table443630: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry443630
{
    std::uint8_t unk00[0x70];
    std::int32_t maxIndex70;
    std::uint32_t values74[1];
};
static_assert(offsetof(Entry443630, maxIndex70) == 0x70, "offset");
static_assert(offsetof(Entry443630, values74) == 0x74, "offset");

struct Table443630
{
    std::uint8_t unk00[0x08];
    const Entry443630* entries08[1];
};
static_assert(offsetof(Table443630, entries08) == 0x08, "offset");

extern Table443630* g_table443630;

std::uint32_t Function443630(std::int32_t groupIndex, std::int32_t itemIndex);  // compared: 0x443630
