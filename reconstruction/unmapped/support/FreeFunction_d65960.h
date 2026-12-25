// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond65960, InnerD65960, OwnerD65960, unk00, flags25E0, inner118: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InnerD65960 {
    std::uint8_t unk00[0x25E0];
    std::uint32_t flags25E0;
};
static_assert(offsetof(InnerD65960, flags25E0) == 0x25E0, "InnerD65960::flags25E0 offset");

struct OwnerD65960 {
    std::uint8_t unk00[0x118];
    InnerD65960* inner118;
};
static_assert(offsetof(OwnerD65960, inner118) == 0x118, "OwnerD65960::inner118 offset");

void Functiond65960(OwnerD65960* a_self);  // compared: 0xd65960
