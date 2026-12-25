// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a0370, Helper11A16F0, Data11a0370, Obj11a0370, g_default11a0370, a_obj, a_data, a_enable, a_setFlag, a_scale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 1)
struct Data11a0370
{
    double val00;          // 00
    std::uint16_t word08;  // 08
};
#pragma pack(pop)
static_assert(sizeof(Data11a0370) == 0x0A, "Data11a0370 size");
static_assert(offsetof(Data11a0370, word08) == 0x08, "word08 offset");

struct Obj11a0370
{
    std::uint8_t unk00[0x154];  // 00
    std::uint32_t flags154;     // 154
    std::uint8_t unk158[0x108]; // 158
    std::uint8_t flag260;       // 260
    std::uint8_t unk261[0x03];  // 261
    float scale264;             // 264
    Data11a0370 data268;        // 268
};
static_assert(offsetof(Obj11a0370, flags154) == 0x154, "flags154 offset");
static_assert(offsetof(Obj11a0370, flag260) == 0x260, "flag260 offset");
static_assert(offsetof(Obj11a0370, scale264) == 0x264, "scale264 offset");
static_assert(offsetof(Obj11a0370, data268) == 0x268, "data268 offset");

extern const Data11a0370 g_default11a0370;

void Helper11A16F0(Obj11a0370* a_obj, const Data11a0370* a_data, std::uint32_t a_enable, std::uint32_t a_setFlag, double a_scale);
void Function11a0370(Obj11a0370* a_obj, const Data11a0370* a_data, std::uint32_t a_enable, std::uint32_t a_setFlag, double a_scale);  // compared: 0x11a0370
