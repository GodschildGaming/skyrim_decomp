// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj316ff0, Obj316ff0::Function316ff0, Obj316ff0::unk38: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj316ff0
{
public:
    // Clears the two lowest flags.
    void Function316ff0();

    std::uint8_t unknown00[0x38];  // 00
    std::uint8_t unk38;  // 38
};
static_assert(offsetof(Obj316ff0, unk38) == 0x38, "Obj316ff0::unk38 offset");
