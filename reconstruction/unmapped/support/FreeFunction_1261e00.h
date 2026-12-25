// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1261e00, Entry1261e00, g_table1261e00, id00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1261e00
{
    std::uint32_t id00;
    std::uint8_t unk04[0x14];
};
static_assert(offsetof(Entry1261e00, id00) == 0x00, "Entry1261e00::id00 offset");
static_assert(sizeof(Entry1261e00) == 0x18, "Entry1261e00 size");

extern const Entry1261e00 g_table1261e00[6];

const Entry1261e00* Function1261e00(std::uint32_t a_id);
