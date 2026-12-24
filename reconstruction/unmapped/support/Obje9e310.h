// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje9e310, Obje9e310::Functione9e310, Obje9e310::unk08, g_dataE9e310: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_dataE9e310;  // external: 0x1a3fbf0

class Obje9e310
{
public:
    // Points the member at a fixed object.
    void Functione9e310();

    std::uint8_t unknown00[0x8];  // 00
    const void* unk08;  // 08
};
static_assert(offsetof(Obje9e310, unk08) == 0x8, "Obje9e310::unk08 offset");
