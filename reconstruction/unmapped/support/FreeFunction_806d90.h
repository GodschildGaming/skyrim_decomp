// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function806d90, List806d90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct List806d90
{
    std::uint8_t unk00[0x08];  // 0x00
    void** items08;            // 0x08
    std::uint8_t unk10[0x08];  // 0x10
    std::uint32_t count18;     // 0x18
};
static_assert(offsetof(List806d90, items08) == 0x08, "items08 offset");
static_assert(offsetof(List806d90, count18) == 0x18, "count18 offset");

void* Function806d90(const List806d90* a_list);  // compared: 0x806d90
