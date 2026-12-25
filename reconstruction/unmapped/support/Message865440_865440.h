// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Message865440, Message865440::type, Message865440::data, Message865440::point, Data865440, Data865440::unk00, Data865440::unk04, Data865440::unk08, Data865440::unk0C, Data865440::unk10, Data865440::unk14, Data865440::unk18, Data865440::unk1C, Data865440::unk20, Data865440::unk24, Point865440, Point865440::x, Point865440::y, Point865440::z, g_type32049b0, a_data, a_point: GUESS(low); the object starts with the number at RVA 0x32049b0 and copies what it is given
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_type32049b0;

struct Data865440
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(Data865440) == 0x28, "Data865440 size");

struct Point865440
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Message865440
{
    Message865440(const Data865440& a_data, const Point865440& a_point);  // compared: 0x865440

    std::uint32_t type;   // 00
    Data865440    data;   // 04
    Point865440   point;  // 2C
};
static_assert(offsetof(Message865440, point) == 0x2C, "Message865440::point offset");
