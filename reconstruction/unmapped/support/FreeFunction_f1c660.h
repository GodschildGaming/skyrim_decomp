// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1c660, EntryF1c660, OwnerF1c660: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryF1c660 {
    std::uint8_t flags;
    std::uint8_t unk01[0x0B];
};
static_assert(sizeof(EntryF1c660) == 0x0C, "EntryF1c660 size");

struct OwnerF1c660 {
    std::uint8_t unk00[0x16];
    std::uint8_t count16;
    std::uint8_t unk17;
    EntryF1c660* entries18;
};
static_assert(offsetof(OwnerF1c660, count16) == 0x16, "count16 offset");
static_assert(offsetof(OwnerF1c660, entries18) == 0x18, "entries18 offset");

bool Functionf1c660(OwnerF1c660* a_owner, std::uint32_t a_index, bool a_value);  // compared: 0xf1c660
