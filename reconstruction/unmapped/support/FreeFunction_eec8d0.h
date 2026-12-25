// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneec8d0, TableEec8d0, HelperEec8d0, g_tableEec8d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TableEec8d0
{
    std::uint8_t unk00[0x12];
    std::uint16_t count12;
};
static_assert(offsetof(TableEec8d0, count12) == 0x12, "offset");

extern TableEec8d0 g_tableEec8d0;

void HelperEec8d0(TableEec8d0* table, std::uint32_t limit);

void Functioneec8d0();  // compared: 0xeec8d0
