// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7b0e0, EntryA7b0e0, ptr00, packed08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryA7b0e0 {
    void* ptr00;
    std::uint32_t packed08;
};
static_assert(offsetof(EntryA7b0e0, packed08) == 0x08, "EntryA7b0e0::packed08 offset");

EntryA7b0e0* Functiona7b0e0(EntryA7b0e0* a_self, void* a_ptr, std::uint32_t a_high, std::uint32_t a_low);  // compared: 0xa7b0e0
