// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70740, TargetE70740, ObjE70740: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetE70740
{
    std::uint8_t unk00[0xE94];  // 0x000
    float valueE94;             // 0xE94
};
static_assert(offsetof(TargetE70740, valueE94) == 0xE94, "valueE94 offset");

struct ObjE70740
{
    std::uint8_t unk00[0x4C];  // 0x00
    float value4C;             // 0x4C
    std::uint8_t unk50[0x08];  // 0x50
    TargetE70740* target58;    // 0x58
};
static_assert(offsetof(ObjE70740, value4C) == 0x4C, "value4C offset");
static_assert(offsetof(ObjE70740, target58) == 0x58, "target58 offset");

void Functione70740(ObjE70740* a_obj, float a_value);  // compared: 0xe70740
