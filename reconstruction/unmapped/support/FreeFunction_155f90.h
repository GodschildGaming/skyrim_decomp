// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function155f90, Inner155f90, Owner155f90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner155f90 {
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
};
static_assert(offsetof(Inner155f90, kind1A) == 0x1A, "");

struct Owner155f90 {
    const Inner155f90* inner00;
    void* value08;
};
static_assert(offsetof(Owner155f90, inner00) == 0x0, "");
static_assert(offsetof(Owner155f90, value08) == 0x8, "");

void Function155f90(Owner155f90* a_owner, void* a_value);  // compared: 0x155f90
