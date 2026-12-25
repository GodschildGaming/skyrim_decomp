// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6fb70, Entry_e6fb70, Owner_e6fb70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_e6fb70 {
    void* value00;
    std::uint64_t unk08[4];
};
static_assert(sizeof(Entry_e6fb70) == 0x28, "Entry_e6fb70 size");

struct Owner_e6fb70 {
    std::uint8_t unk00[0xe8];
    Entry_e6fb70 entriese8[1];
};
static_assert(offsetof(Owner_e6fb70, entriese8) == 0xe8, "Owner_e6fb70::entriese8 offset");

void* Functione6fb70(const Owner_e6fb70* a_owner, std::uint32_t a_index);
