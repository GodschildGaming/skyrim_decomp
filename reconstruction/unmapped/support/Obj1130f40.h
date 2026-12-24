// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0xc90200 (reconstruction/unmapped/support/Objc90200.cpp, same change); the offset from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1130f40, unk00, unk28: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1130f40
{
public:
    Obj1130f40();  // compared: 0x1130f40

    std::uint8_t unk00[0x28];  // 00
    std::uint16_t unk28;  // 28
};
static_assert(offsetof(Obj1130f40, unk28) == 0x28, "Obj1130f40::unk28 offset");
