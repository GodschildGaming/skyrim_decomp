// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp, same change); the mask from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11360e0 Obj11360e0::Function11360e0
// CI hash: 0x11360e0 ?Function11360e0@Obj11360e0@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp).
#include "Obj11360e0.h"

// Returns the field with only its top bit kept.
std::uint32_t Obj11360e0::Function11360e0() const
{
    return unk18 & kTopBit;
}
