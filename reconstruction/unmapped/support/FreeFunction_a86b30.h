// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona86b30, OwnerA86b30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OwnerA86b30 {
    std::uint8_t unk00[0x10];
    void* const* items10;
};
static_assert(offsetof(OwnerA86b30, items10) == 0x10, "");

bool Functiona86b30(const OwnerA86b30* a_owner, std::int32_t a_index);  // compared: 0xa86b30
