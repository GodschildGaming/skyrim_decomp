// Source exposure: mixed (the pinned image listing; the name hkBool from the included bshavok/hkBool.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkBool: from bshavok/hkBool.h, labelled there
// Owner10a20d0, Owner10a20d0::Initialise, Owner10a20d0::unk00, Owner10a20d0::unk04, Owner10a20d0::unk08, Owner10a20d0::unk0C, Owner10a20d0::unk10, Owner10a20d0::unk14, Owner10a20d0::unk18, Owner10a20d0::unk1C, Owner10a20d0::unk20, Owner10a20d0::unk28, Owner10a20d0::unk2C, Owner10a20d0::unk30, Owner10a20d0::unk34, Owner10a20d0::unk38, Owner10a20d0::unk3C, Owner10a20d0::unk3D, Owner10a20d0::unk3E, Owner10a20d0::unk3F, preset: GUESS(low) STANDIN; the owner is not identified, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

// guess: the settings of Havok's constraint projector, chosen by a preset number; its four flags are Havok's own
// one-byte boolean.
class Owner10a20d0
{
public:
    // Sets every member to its default, then changes some of them when the preset is 1, 2 or 3; any other preset leaves
    // the defaults.
    void Initialise(std::int32_t preset);  // compared: 0x10a20d0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    float         unk0C;  // 0C
    float         unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18
    float         unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    float         unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
    float         unk38;  // 38
    hkBool        unk3C;  // 3C
    hkBool        unk3D;  // 3D
    hkBool        unk3E;  // 3E
    hkBool        unk3F;  // 3F
};
static_assert(offsetof(Owner10a20d0, unk20) == 0x20, "Owner10a20d0::unk20 offset");
static_assert(offsetof(Owner10a20d0, unk3F) == 0x3F, "Owner10a20d0::unk3F offset");
