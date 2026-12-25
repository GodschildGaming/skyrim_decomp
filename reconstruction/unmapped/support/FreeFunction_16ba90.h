// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Data_16ba90, Extra_16ba90, Obj_16ba90, Buf_16ba90, Wrapper_16ba90, g_unk20770a4, Lookup_17e840, Call_17e9b0, Function16ba90, unk00, val10, ptr18, flag20, data10, f00, f04, f08, f0c, ptr10, unk18, f1018, buf08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Data_16ba90
{
    std::uint8_t  unk00[0x10];
    std::uint32_t val10;
    std::uint32_t unk14;
    void*         ptr18;
    std::uint8_t  flag20;
};
static_assert(offsetof(Data_16ba90, val10) == 0x10, "Data_16ba90::val10");
static_assert(offsetof(Data_16ba90, ptr18) == 0x18, "Data_16ba90::ptr18");
static_assert(offsetof(Data_16ba90, flag20) == 0x20, "Data_16ba90::flag20");

struct Extra_16ba90
{
    std::uint8_t unk00[0x10];
    Data_16ba90* data10;
};
static_assert(offsetof(Extra_16ba90, data10) == 0x10, "Extra_16ba90::data10");

struct Obj_16ba90;
struct Wrapper_16ba90;

extern std::uint8_t g_unk20770a4[];

Extra_16ba90*  Lookup_17e840(Obj_16ba90* a_self, std::uint32_t a_type);                              // callee: 0x17e840
std::uint32_t* Call_17e9b0(std::uint32_t* a_out, Obj_16ba90* a_self, Wrapper_16ba90* a_wrapper);     // callee: 0x17e9b0

struct Buf_16ba90
{
    // Zero-initializes the 0x1020-byte buffer and populates header and trailer fields.
    Buf_16ba90()
    {
        std::memset(this, 0, sizeof(Buf_16ba90));
        f04 = 0u;
        f08 = 0u;
        f0c = 0u;
        ptr10 = g_unk20770a4;
        f1018 = 0u;
    }

    ~Buf_16ba90();  // callee: 0x17bba0

    std::uint32_t f00;
    std::uint32_t f04;
    std::uint32_t f08;
    std::uint32_t f0c;
    void*         ptr10;
    std::uint8_t  unk18[0x1000];
    std::uint64_t f1018;
};
static_assert(sizeof(Buf_16ba90) == 0x1020, "Buf_16ba90 size");
static_assert(offsetof(Buf_16ba90, f04) == 0x04, "Buf_16ba90::f04");
static_assert(offsetof(Buf_16ba90, f0c) == 0x0C, "Buf_16ba90::f0c");
static_assert(offsetof(Buf_16ba90, ptr10) == 0x10, "Buf_16ba90::ptr10");
static_assert(offsetof(Buf_16ba90, f1018) == 0x1018, "Buf_16ba90::f1018");

struct Wrapper_16ba90
{
    std::uint64_t unk00;
    Buf_16ba90    buf08;
};
static_assert(offsetof(Wrapper_16ba90, buf08) == 0x08, "Wrapper_16ba90::buf08");
static_assert(sizeof(Wrapper_16ba90) == 0x1028, "Wrapper_16ba90 size");

std::uint32_t* Function16ba90(Obj_16ba90* a_self, std::uint32_t* a_out);  // compared: 0x16ba90
