// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106d190, Vec4_106d190, State_106d190, g_initVec_106d190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_106d190
{
    float v00;
    float v04;
    float v08;
    float v0C;
};
static_assert(sizeof(Vec4_106d190) == 0x10, "Vec4_106d190 size");

struct State_106d190
{
    std::uint8_t unk00[0x120];
    Vec4_106d190 vec120;
    std::uint8_t unk130[0x0C];
    bool flag13C;
    std::uint8_t unk13D[0x33];
    Vec4_106d190 vec170;
    std::uint8_t unk180[0x0C];
    bool flag18C;
    std::uint8_t unk18D[0x1E5];
    bool flag372;
    std::uint8_t unk373[0x1C];
    bool flag38F;
    std::uint8_t unk390;
    bool flag391;
};
static_assert(offsetof(State_106d190, vec120) == 0x120, "State_106d190::vec120 offset");
static_assert(offsetof(State_106d190, flag13C) == 0x13C, "State_106d190::flag13C offset");
static_assert(offsetof(State_106d190, vec170) == 0x170, "State_106d190::vec170 offset");
static_assert(offsetof(State_106d190, flag18C) == 0x18C, "State_106d190::flag18C offset");
static_assert(offsetof(State_106d190, flag372) == 0x372, "State_106d190::flag372 offset");
static_assert(offsetof(State_106d190, flag38F) == 0x38F, "State_106d190::flag38F offset");
static_assert(offsetof(State_106d190, flag391) == 0x391, "State_106d190::flag391 offset");

extern alignas(16) Vec4_106d190 g_initVec_106d190;

void Function106d190(State_106d190* a_self, bool a_enable);  // compared: 0x106d190
