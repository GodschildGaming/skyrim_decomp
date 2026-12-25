// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona87040, EntryA87040: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryA87040 {
    std::uint64_t value00;
    bool flag08;
};
static_assert(offsetof(EntryA87040, value00) == 0x0, "");
static_assert(offsetof(EntryA87040, flag08) == 0x8, "");

bool Functiona87040(const EntryA87040* a_lhs, const EntryA87040* a_rhs);  // compared: 0xa87040
