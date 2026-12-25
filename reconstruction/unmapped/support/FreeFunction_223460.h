// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223460, Entry223460, g_table223460, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry223460
{
    std::uint32_t id00;        // 00
    std::uint16_t flags04;     // 04
    std::uint8_t unk06[0x02];  // 06
};
static_assert(sizeof(Entry223460) == 0x08, "Entry223460 size");
static_assert(offsetof(Entry223460, flags04) == 0x04, "flags04 offset");

extern const Entry223460 g_table223460[];

Entry223460 Function223460(std::int32_t a_index);  // compared: 0x223460
