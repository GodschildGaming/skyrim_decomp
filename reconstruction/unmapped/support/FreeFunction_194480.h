// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function194480, Owner_194480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_194480
{
    std::uint8_t unk00[0x198];
    const char* text198;
    std::uint16_t cachedLen1A0;
    std::uint8_t unk1A2[0x136];
    std::uint8_t flag2D8;
};
static_assert(offsetof(Owner_194480, text198) == 0x198, "Owner_194480::text198 offset");
static_assert(offsetof(Owner_194480, cachedLen1A0) == 0x1A0, "Owner_194480::cachedLen1A0 offset");
static_assert(offsetof(Owner_194480, flag2D8) == 0x2D8, "Owner_194480::flag2D8 offset");

bool Function194480(const Owner_194480* a_owner);  // compared: 0x194480
