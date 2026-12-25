// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TableEntry_ebb7b0, g_tableCount_ebb7b0, g_tableEntries_ebb7b0, Functionebb7b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TableEntry_ebb7b0 {
    std::uint8_t unk00[0x40];
    std::uint32_t key40;
    std::uint8_t unk44[0xA34];
};
static_assert(offsetof(TableEntry_ebb7b0, key40) == 0x40, "TableEntry_ebb7b0::key40 offset");
static_assert(sizeof(TableEntry_ebb7b0) == 0xA78, "TableEntry_ebb7b0 size");

extern std::uint32_t g_tableCount_ebb7b0;
extern TableEntry_ebb7b0 g_tableEntries_ebb7b0[];

bool Functionebb7b0(std::uint32_t targetKey);
