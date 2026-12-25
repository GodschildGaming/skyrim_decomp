// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedStr_614490, AssignFixedStr_eb1250, Obj_614490, data00, str00, str08, str10, str18, str20, str28, field30, field34, field38, field40, field48, field50, field60, field64, unk65, field68, unk6A, field6C, field70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct FixedStr_614490;

FixedStr_614490& AssignFixedStr_eb1250(FixedStr_614490* a_dst, const FixedStr_614490& a_src);  // callee: 0xeb1250

struct FixedStr_614490
{
    FixedStr_614490()
        : data00(nullptr)
    {
    }

    FixedStr_614490(const char* a_str);  // callee: 0xeb0f90
    ~FixedStr_614490();                  // callee: 0xeb1100

    const char* data00;
};
static_assert(sizeof(FixedStr_614490) == 0x8, "FixedStr_614490 size");

struct Obj_614490
{
    Obj_614490(const char* a_name, std::uint32_t a_value);  // compared: 0x614490

    FixedStr_614490 str00;
    FixedStr_614490 str08;
    FixedStr_614490 str10;
    FixedStr_614490 str18;
    FixedStr_614490 str20;
    FixedStr_614490 str28;
    std::uint32_t   field30;
    std::int32_t    field34;
    std::uint64_t   field38;
    std::uint64_t   field40;
    std::uint64_t   field48;
    std::uint64_t   field50[2];
    std::uint32_t   field60;
    std::uint8_t    field64;
    std::uint8_t    unk65[0x3];
    std::uint16_t   field68;
    std::uint8_t    unk6A[0x2];
    std::uint32_t   field6C;
    std::uint32_t   field70;
};
static_assert(offsetof(Obj_614490, str08) == 0x8, "Obj_614490::str08");
static_assert(offsetof(Obj_614490, str28) == 0x28, "Obj_614490::str28");
static_assert(offsetof(Obj_614490, field30) == 0x30, "Obj_614490::field30");
static_assert(offsetof(Obj_614490, field50) == 0x50, "Obj_614490::field50");
static_assert(offsetof(Obj_614490, field60) == 0x60, "Obj_614490::field60");
static_assert(offsetof(Obj_614490, field64) == 0x64, "Obj_614490::field64");
static_assert(offsetof(Obj_614490, field68) == 0x68, "Obj_614490::field68");
static_assert(offsetof(Obj_614490, field6C) == 0x6C, "Obj_614490::field6C");
static_assert(offsetof(Obj_614490, field70) == 0x70, "Obj_614490::field70");
