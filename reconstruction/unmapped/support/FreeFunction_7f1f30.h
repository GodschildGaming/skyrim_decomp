// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7f1f30, List_7f1f30, items00, sizes30, total48, count4C, a_list, a_item, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct List_7f1f30
{
    void* items00[6];
    std::uint32_t sizes30[6];
    std::uint32_t total48;
    std::uint32_t count4C;
};
static_assert(offsetof(List_7f1f30, items00) == 0x00, "items00 offset");
static_assert(offsetof(List_7f1f30, sizes30) == 0x30, "sizes30 offset");
static_assert(offsetof(List_7f1f30, total48) == 0x48, "total48 offset");
static_assert(offsetof(List_7f1f30, count4C) == 0x4C, "count4C offset");

bool Function7f1f30(List_7f1f30* a_list, void* a_item, std::uint32_t a_size);  // compared: 0x7f1f30
