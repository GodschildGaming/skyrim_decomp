// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e7360, Elem15e7360, Owner15e7360: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem15e7360 {
    std::uint8_t unk00[0x28];
    std::uint32_t id28;
};
static_assert(offsetof(Elem15e7360, id28) == 0x28, "id28 offset");

struct Owner15e7360 {
    std::uint8_t unk00[0x38];
    Elem15e7360** begin38;
    Elem15e7360** end40;
};
static_assert(offsetof(Owner15e7360, begin38) == 0x38, "begin38 offset");
static_assert(offsetof(Owner15e7360, end40) == 0x40, "end40 offset");

Elem15e7360* Function15e7360(const Owner15e7360* a_owner, std::uint32_t a_id);  // compared: 0x15e7360
