// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned83b0, OwnerEd83b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OwnerEd83b0 {
    std::uint8_t unk00[0x20];
    const void* key20;
    std::uint32_t count28;
};
static_assert(offsetof(OwnerEd83b0, key20) == 0x20, "");
static_assert(offsetof(OwnerEd83b0, count28) == 0x28, "");

bool Functioned83b0(const OwnerEd83b0* a_owner, const void* a_key);  // compared: 0xed83b0
