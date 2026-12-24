// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; stamped as a twin of 0x113af0 (unmapped/support/Obj113af0.h, same change).
// SPDX-License-Identifier: CC0-1.0
// Obj1138b10, unk00, unk02, a_unk00, a_unk02: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstdint>

class Obj1138b10
{
public:
    Obj1138b10(std::uint16_t a_unk00, std::uint16_t a_unk02);  // compared: 0x1138b10

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
};
static_assert(sizeof(Obj1138b10) == 0x04, "Obj1138b10 size");
