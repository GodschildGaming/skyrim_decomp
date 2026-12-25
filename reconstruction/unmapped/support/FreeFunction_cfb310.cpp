// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfb310 Functioncfb310
// Adapted bodies: none
#include "FreeFunction_cfb310.h"

// Stores six scalar parameters into fields at +0x28 through +0x38 of a_owner.
void Functioncfb310(
    Owner_cfb310* a_owner,
    std::uint32_t a_v28,
    std::uint32_t a_v2C,
    std::uint16_t a_v30,
    std::uint16_t a_v32,
    std::uint16_t a_v34,
    std::uint32_t a_v38)
{
    a_owner->field32 = a_v32;
    a_owner->field34 = a_v34;
    a_owner->field38 = a_v38;
    a_owner->field28 = a_v28;
    a_owner->field2C = a_v2C;
    a_owner->field30 = a_v30;
}
