// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e54e0, Owner2e54e0, Inner2e54e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner2e54e0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
};
static_assert(offsetof(Inner2e54e0, kind1A) == 0x1A, "");

struct Owner2e54e0 {
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
    std::uint8_t unk14[0x2C];
    const Inner2e54e0* inner40;
};
static_assert(offsetof(Owner2e54e0, flags10) == 0x10, "");
static_assert(offsetof(Owner2e54e0, inner40) == 0x40, "");

bool Function2e54e0(const Owner2e54e0* a_owner);  // compared: 0x2e54e0
