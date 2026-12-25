// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PrimaryEntry_931870, EntryTable_931870, Function931870: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PrimaryEntry_931870 {
    const void* key00;
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(PrimaryEntry_931870) == 0x20, "PrimaryEntry_931870 size");

struct EntryTable_931870 {
    std::uint8_t unk00[0x10];
    PrimaryEntry_931870* primary10;
    std::uint8_t unk18[0x8];
    std::uint32_t primaryCount20;
    std::uint32_t unk24;
    const void** secondary28;
    std::uint8_t unk30[0x8];
    std::uint32_t secondaryCount38;
};
static_assert(offsetof(EntryTable_931870, primary10) == 0x10, "EntryTable_931870::primary10 offset");
static_assert(offsetof(EntryTable_931870, primaryCount20) == 0x20, "EntryTable_931870::primaryCount20 offset");
static_assert(offsetof(EntryTable_931870, secondary28) == 0x28, "EntryTable_931870::secondary28 offset");
static_assert(offsetof(EntryTable_931870, secondaryCount38) == 0x38, "EntryTable_931870::secondaryCount38 offset");

bool Function931870(const EntryTable_931870* table, const void* const* keyPtr);
