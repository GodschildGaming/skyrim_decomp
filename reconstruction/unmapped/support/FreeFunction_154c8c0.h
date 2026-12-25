// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154c8c0, Owner154c8c0, Table154c8c0, g_table154c8c0, unk00, values08, unk50, indices50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table154c8c0 {
    std::uint8_t unk00[0x50];
    std::uint8_t indices50[1];
};
static_assert(offsetof(Table154c8c0, indices50) == 0x50, "Table154c8c0::indices50 offset");

struct Owner154c8c0 {
    std::uint8_t unk00[0x08];
    float* values08;
};
static_assert(offsetof(Owner154c8c0, values08) == 0x08, "Owner154c8c0::values08 offset");

extern const Table154c8c0* g_table154c8c0;

void Function154c8c0(
    Owner154c8c0* a_self,
    std::uint32_t a_slot,
    float a_x,
    float a_y,
    float a_z,
    float a_w);  // compared: 0x154c8c0
