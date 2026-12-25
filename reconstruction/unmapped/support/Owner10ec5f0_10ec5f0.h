// Source exposure: mixed (the pinned image listing; names from bshavok/hkVector4.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner10ec5f0, unk00, unk10, unk14, unk18, unk1C, unk1D, unk1E, unk1F, unk20: GUESS(low); neither the owner nor the roles are identified
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>

#include "../../bshavok/hkVector4.h"

// guess: settings, some numbers and some switches.
class Owner10ec5f0
{
public:
    // Gives every member its starting value: first the vector and the numbers, then the switches that start on, then the two
    // that start off.
    Owner10ec5f0();  // compared: 0x10ec5f0

    hkVector4 unk00;  // 00
    float     unk10;  // 10
    float     unk14;  // 14
    float     unk18;  // 18
    bool      unk1C;  // 1C
    bool      unk1D;  // 1D
    bool      unk1E;  // 1E
    bool      unk1F;  // 1F
    bool      unk20;  // 20
};
static_assert(offsetof(Owner10ec5f0, unk10) == 0x10, "Owner10ec5f0::unk10 offset");
static_assert(offsetof(Owner10ec5f0, unk20) == 0x20, "Owner10ec5f0::unk20 offset");
