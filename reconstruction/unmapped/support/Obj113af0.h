// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj113af0, unk00, unk02, a_unk00, a_unk02: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstdint>

class Obj113af0
{
public:
    Obj113af0(std::uint16_t a_unk00, std::uint16_t a_unk02);  // compared: 0x113af0

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
};
static_assert(sizeof(Obj113af0) == 0x04, "Obj113af0 size");
