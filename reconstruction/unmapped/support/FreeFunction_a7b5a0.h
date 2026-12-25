// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7b5a0, StrA7b5a0, buf00, len10, cap18, extra20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrA7b5a0 {
    char buf00[0x10];
    std::size_t len10;
    std::size_t cap18;
    std::uint64_t extra20;
};
static_assert(offsetof(StrA7b5a0, len10) == 0x10, "StrA7b5a0::len10 offset");
static_assert(offsetof(StrA7b5a0, cap18) == 0x18, "StrA7b5a0::cap18 offset");
static_assert(offsetof(StrA7b5a0, extra20) == 0x20, "StrA7b5a0::extra20 offset");

StrA7b5a0* Functiona7b5a0(StrA7b5a0* a_self);  // compared: 0xa7b5a0
