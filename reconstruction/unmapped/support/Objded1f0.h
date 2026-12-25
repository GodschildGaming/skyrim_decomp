// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objded1f0, unk00, unk08, unk0C, unk0D: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objded1f0
{
public:
    Objded1f0();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
    bool unk0D;  // 0D
};
