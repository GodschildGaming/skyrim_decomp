// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Message8653e0, Message8653e0::type, Message8653e0::data, Message8653e0::point, Data8653e0, Data8653e0::unk00, Data8653e0::unk04, Data8653e0::unk08, Data8653e0::unk0C, Data8653e0::unk10, Data8653e0::unk14, Data8653e0::unk18, Data8653e0::unk1C, Data8653e0::unk20, Point8653e0, Point8653e0::x, Point8653e0::y, Point8653e0::z, g_type32049b4, a_data, a_point: GUESS(low); the object starts with the number at RVA 0x32049b4 and copies what it is given
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_type32049b4;

struct Data8653e0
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
};
static_assert(sizeof(Data8653e0) == 0x24, "Data8653e0 size");

struct Point8653e0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Message8653e0
{
    Message8653e0(const Data8653e0& a_data, const Point8653e0& a_point);  // compared: 0x8653e0

    std::uint32_t type;   // 00
    Data8653e0    data;   // 04
    Point8653e0   point;  // 28
};
static_assert(offsetof(Message8653e0, point) == 0x28, "Message8653e0::point offset");
