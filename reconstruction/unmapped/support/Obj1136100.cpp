// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp, same change); the offset and the mask from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1136100 Obj1136100::Function1136100
// CI hash: 0x1136100 ?Function1136100@Obj1136100@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp).
#include "Obj1136100.h"

// Returns the field with only its top bit kept.
std::uint32_t Obj1136100::Function1136100() const
{
    return unk28 & kTopBit;
}
