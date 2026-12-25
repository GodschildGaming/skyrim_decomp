// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneec8a0, Table_eec8a0, gTable_20cee08, GrowTable_eecbb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table_eec8a0
{
    std::uint8_t unk00[0x12];
    std::uint16_t capacity12;
};
static_assert(offsetof(Table_eec8a0, capacity12) == 0x12, "Table_eec8a0::capacity12 offset");

extern Table_eec8a0 gTable_20cee08;

void GrowTable_eecbb0(Table_eec8a0* a_table, std::uint32_t a_required);
void Functioneec8a0(std::uint32_t a_index);  // compared: 0xeec8a0
