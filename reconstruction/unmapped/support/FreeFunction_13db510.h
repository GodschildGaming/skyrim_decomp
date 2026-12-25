// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Time_13db510, Str_13db510, Obj_13db510, d00, d04, d08, d0C, d10, ptr00, base10, byteLen18, inline20, time1A0, str1B8, g_fmt_13db510, ReadTime_13db510, Format_13db510, Function13db510: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Time_13db510
{
    std::uint32_t d00;
    std::uint32_t d04;
    std::uint32_t d08;
    std::uint32_t d0C;
    std::uint32_t d10;
};

static_assert(offsetof(Time_13db510, d10) == 0x10, "layout");

struct Str_13db510
{
    std::uint16_t* ptr00;
    std::uint8_t unk08[0x08];
    std::uint16_t* base10;
    std::uint64_t byteLen18;
    std::uint16_t inline20[1];
};

static_assert(offsetof(Str_13db510, base10) == 0x10, "layout");
static_assert(offsetof(Str_13db510, byteLen18) == 0x18, "layout");
static_assert(offsetof(Str_13db510, inline20) == 0x20, "layout");

struct Obj_13db510
{
    std::uint8_t unk00[0x1A0];
    Time_13db510 time1A0;
    std::uint8_t unk1B4[0x04];
    Str_13db510 str1B8;
};

static_assert(offsetof(Obj_13db510, time1A0) == 0x1A0, "layout");
static_assert(offsetof(Obj_13db510, str1B8) == 0x1B8, "layout");

extern const char g_fmt_13db510[];

void ReadTime_13db510(Obj_13db510* a_obj, Time_13db510* a_time);
void Format_13db510(
    Str_13db510* a_str,
    const char* a_fmt,
    std::uint32_t a_d10,
    std::uint32_t a_d0C,
    std::uint32_t a_d08,
    std::uint32_t a_d04,
    std::uint32_t a_d00);

void Function13db510(Obj_13db510* a_obj);
