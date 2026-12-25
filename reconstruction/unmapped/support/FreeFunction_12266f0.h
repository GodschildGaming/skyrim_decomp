// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12266f0, Vec3_12266f0, Obj12266f0, g_defaultVec12266f0, x, y, z, field00, vec04, field10, field18, field20, unk24, field28, unk2C, field30, arg38, arg40, field48, field50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_12266f0
{
    inline Vec3_12266f0();

    float x; // 00
    float y; // 04
    float z; // 08
};
static_assert(sizeof(Vec3_12266f0) == 0x0C, "Vec3_12266f0 size");
static_assert(offsetof(Vec3_12266f0, x) == 0x00, "Vec3_12266f0::x");
static_assert(offsetof(Vec3_12266f0, y) == 0x04, "Vec3_12266f0::y");
static_assert(offsetof(Vec3_12266f0, z) == 0x08, "Vec3_12266f0::z");

extern const Vec3_12266f0 g_defaultVec12266f0;

inline Vec3_12266f0::Vec3_12266f0()
    : x(g_defaultVec12266f0.x)
    , y(g_defaultVec12266f0.y)
    , z(g_defaultVec12266f0.z)
{
}

struct Obj12266f0
{
    inline Obj12266f0(void* a_arg1, void* a_arg2)
        : field00(0)
        , vec04()
        , field10(nullptr)
        , field18(nullptr)
        , field20(0)
        , field28(0)
        , field30(nullptr)
        , arg38(a_arg1)
        , arg40(a_arg2)
        , field48(nullptr)
        , field50(0)
    {
    }

    std::uint32_t field00; // 00
    Vec3_12266f0 vec04;    // 04
    void* field10;         // 10
    void* field18;         // 18
    std::uint32_t field20; // 20
    std::uint32_t unk24;   // 24
    std::uint32_t field28; // 28
    std::uint32_t unk2C;   // 2C
    void* field30;         // 30
    void* arg38;           // 38
    void* arg40;           // 40
    void* field48;         // 48
    std::uint16_t field50; // 50
};
static_assert(offsetof(Obj12266f0, field00) == 0x00, "Obj12266f0::field00");
static_assert(offsetof(Obj12266f0, vec04) == 0x04, "Obj12266f0::vec04");
static_assert(offsetof(Obj12266f0, field10) == 0x10, "Obj12266f0::field10");
static_assert(offsetof(Obj12266f0, field18) == 0x18, "Obj12266f0::field18");
static_assert(offsetof(Obj12266f0, field20) == 0x20, "Obj12266f0::field20");
static_assert(offsetof(Obj12266f0, field28) == 0x28, "Obj12266f0::field28");
static_assert(offsetof(Obj12266f0, field30) == 0x30, "Obj12266f0::field30");
static_assert(offsetof(Obj12266f0, arg38) == 0x38, "Obj12266f0::arg38");
static_assert(offsetof(Obj12266f0, arg40) == 0x40, "Obj12266f0::arg40");
static_assert(offsetof(Obj12266f0, field48) == 0x48, "Obj12266f0::field48");
static_assert(offsetof(Obj12266f0, field50) == 0x50, "Obj12266f0::field50");

Obj12266f0* Function12266f0(Obj12266f0* a_obj, void* a_arg1, void* a_arg2);
