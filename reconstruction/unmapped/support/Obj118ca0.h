// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj118ca0, Function118ca0, unk00, unk10, unk14: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj118ca0
{
public:
    float Function118ca0() const;  // compared: 0x118ca0

    std::uint8_t unk00[0x10];  // 00
    float        unk10;        // 10
    float        unk14;        // 14
};
static_assert(offsetof(Obj118ca0, unk10) == 0x10, "Obj118ca0::unk10 offset");
static_assert(offsetof(Obj118ca0, unk14) == 0x14, "Obj118ca0::unk14 offset");
