// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e08c0, List_1e08c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct List_1e08c0
{
    std::uint8_t unk00[0x08];
    void* const* items08;
    std::uint32_t count10;
};
static_assert(offsetof(List_1e08c0, items08) == 0x08, "List_1e08c0::items08 offset");
static_assert(offsetof(List_1e08c0, count10) == 0x10, "List_1e08c0::count10 offset");

void* Function1e08c0(const List_1e08c0* a_list);  // compared: 0x1e08c0
