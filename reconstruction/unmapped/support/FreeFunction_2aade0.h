// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2aade0, InnerTable2aade0, OuterObject2aade0, entries, table: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InnerTable2aade0 {
    std::uint8_t unk00[0x4890];
    void* entries[4];
};
static_assert(offsetof(InnerTable2aade0, entries) == 0x4890, "offset");

struct OuterObject2aade0 {
    std::uint8_t unk00[0x40];
    InnerTable2aade0* table;
};
static_assert(offsetof(OuterObject2aade0, table) == 0x40, "offset");

void Function2aade0(OuterObject2aade0* obj, std::uint8_t index, void* value);  // compared: 0x2aade0
