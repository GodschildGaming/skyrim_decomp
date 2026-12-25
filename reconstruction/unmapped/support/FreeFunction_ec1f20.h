// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec1f20, Node_ec1f20, Table_ec1f20, gCallback_ec1f20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_ec1f20 {
    void** items00;
};

struct Table_ec1f20 {
    std::uint8_t unk00[0x08];
    Node_ec1f20** nodes08;
};
static_assert(offsetof(Table_ec1f20, nodes08) == 0x08, "Table_ec1f20::nodes08 offset");

extern void (*gCallback_ec1f20)(void* a_item);

void Functionec1f20(const Table_ec1f20* a_table, std::uint32_t a_row, std::uint32_t a_col);
