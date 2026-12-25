// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4f090, OwnerE4f090, InnerE4f090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InnerE4f090 {
    std::uint8_t unk00[0x88];
    std::uint8_t flags88;
};
static_assert(offsetof(InnerE4f090, flags88) == 0x88, "");

struct OwnerE4f090 {
    std::uint8_t unk00[0x180];
    const InnerE4f090* inner180;
};
static_assert(offsetof(OwnerE4f090, inner180) == 0x180, "");

bool Functione4f090(const OwnerE4f090* a_owner);  // compared: 0xe4f090
