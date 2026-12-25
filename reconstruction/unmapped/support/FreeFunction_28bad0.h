// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function28bad0, Functioneb11e0, Owner_28bad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_28bad0 {
    std::uint8_t unk00[0x19e];
    std::uint8_t flags19e;
    std::uint8_t unk19f[0x71];
    std::uint8_t payload210[1];
};
static_assert(offsetof(Owner_28bad0, flags19e) == 0x19e, "Owner_28bad0::flags19e offset");
static_assert(offsetof(Owner_28bad0, payload210) == 0x210, "Owner_28bad0::payload210 offset");

void Functioneb11e0(void* a_payload);
void Function28bad0(Owner_28bad0* a_owner);
