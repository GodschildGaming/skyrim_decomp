// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the text members and their constructor come from the included header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; InlineText134ddb0 is declared and labelled in Obj134ddb0_134ddb0.h
// CreateObject135c0e0, Obj135c0e0, Obj13adbe0, Obj13bbfc0, Part13bc3d0, InlineValues135c0e0, Obj13adbe0::Obj13adbe0: GUESS(low) STANDIN; the classes are not identified, their sizes are those asked for
// InlineValues135c0e0::InlineValues135c0e0, heap, count, inlineValues, part170, kind, memory: GUESS(low)
// text000, text008, text048, text060, text068, text090, text0A8, text0C0, text0F0, text120, text180, text1C8, text1E0, text210, text240, text270, text2D0, text2F0, text338, values280: GUESS(low)
// unk150, unk158, unk160, unk168, unk380, unk388, unk390, unk3F0, unk3F4, unk3F8, unk400, unk408, unk410, unk414, unk418: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Obj134ddb0_134ddb0.h"

// guess: a list that keeps up to Capacity values of eight bytes in place and moves them to the heap when there are more.
template <std::size_t Capacity>
struct InlineValues135c0e0
{
    // Starts empty; the values in place are left alone.
    InlineValues135c0e0() : heap(), count(0) {}

    std::vector<std::uint64_t> heap;                    // 00
    std::size_t                count;                   // 18
    std::uint64_t              inlineValues[Capacity];  // 20
};

// Five texts, a list, two more texts and three numbers. The function at 0x135c560 destroys it.
struct Obj135c0e0
{
    InlineText134ddb0<0xF8> text000;      // 000 (size 0x120)
    InlineText134ddb0<0x38> text120;      // 120 (size 0x60)
    InlineText134ddb0<0x38> text180;      // 180 (size 0x60)
    InlineText134ddb0<0x38> text1E0;      // 1E0 (size 0x60)
    InlineText134ddb0<0x18> text240;      // 240 (size 0x40)
    InlineValues135c0e0<10> values280;    // 280 (size 0x70)
    InlineText134ddb0<0x20> text2F0;      // 2F0 (size 0x48)
    InlineText134ddb0<0x20> text338;      // 338 (size 0x48)
    std::uint64_t           unk380 = 0;   // 380
    std::uint64_t           unk388 = 0;   // 388
    std::uint64_t           unk390 = 0;   // 390
};
static_assert(offsetof(Obj135c0e0, text120) == 0x120, "Obj135c0e0::text120 offset");
static_assert(offsetof(Obj135c0e0, text180) == 0x180, "Obj135c0e0::text180 offset");
static_assert(offsetof(Obj135c0e0, text1E0) == 0x1E0, "Obj135c0e0::text1E0 offset");
static_assert(offsetof(Obj135c0e0, text240) == 0x240, "Obj135c0e0::text240 offset");
static_assert(offsetof(Obj135c0e0, values280) == 0x280, "Obj135c0e0::values280 offset");
static_assert(offsetof(Obj135c0e0, text2F0) == 0x2F0, "Obj135c0e0::text2F0 offset");
static_assert(offsetof(Obj135c0e0, text338) == 0x338, "Obj135c0e0::text338 offset");
static_assert(offsetof(Obj135c0e0, unk380) == 0x380, "Obj135c0e0::unk380 offset");
static_assert(sizeof(Obj135c0e0) == 0x398, "Obj135c0e0 size");

// Seven texts and some numbers. The function at 0x13ae000 destroys it.
struct Obj13adbe0
{
    // Sets the texts and the numbers only; unlike the other two classes, the rest of the memory is not cleared first.
    Obj13adbe0() :
        unk3F0(4), unk3F4(2), unk3F8(0xE3), unk400(0), unk408(0), unk410(0), unk414(0), unk418(0)
    {}

    InlineText134ddb0<0x20> text000;  // 000 (size 0x48)
    InlineText134ddb0<0x38> text048;  // 048 (size 0x60)
    InlineText134ddb0<0xF8> text0A8;  // 0A8 (size 0x120)
    InlineText134ddb0<0x20> text1C8;  // 1C8 (size 0x48)
    InlineText134ddb0<0x38> text210;  // 210 (size 0x60)
    InlineText134ddb0<0x38> text270;  // 270 (size 0x60)
    InlineText134ddb0<0xF8> text2D0;  // 2D0 (size 0x120)
    std::uint32_t           unk3F0;   // 3F0
    std::uint32_t           unk3F4;   // 3F4
    std::uint32_t           unk3F8;   // 3F8
    std::uint64_t           unk400;   // 400
    std::uint64_t           unk408;   // 408
    std::uint32_t           unk410;   // 410
    std::uint8_t            unk414;   // 414
    std::uint32_t           unk418;   // 418
};
static_assert(offsetof(Obj13adbe0, text048) == 0x048, "Obj13adbe0::text048 offset");
static_assert(offsetof(Obj13adbe0, text0A8) == 0x0A8, "Obj13adbe0::text0A8 offset");
static_assert(offsetof(Obj13adbe0, text1C8) == 0x1C8, "Obj13adbe0::text1C8 offset");
static_assert(offsetof(Obj13adbe0, text210) == 0x210, "Obj13adbe0::text210 offset");
static_assert(offsetof(Obj13adbe0, text270) == 0x270, "Obj13adbe0::text270 offset");
static_assert(offsetof(Obj13adbe0, text2D0) == 0x2D0, "Obj13adbe0::text2D0 offset");
static_assert(offsetof(Obj13adbe0, unk3F0) == 0x3F0, "Obj13adbe0::unk3F0 offset");
static_assert(offsetof(Obj13adbe0, unk400) == 0x400, "Obj13adbe0::unk400 offset");
static_assert(offsetof(Obj13adbe0, unk418) == 0x418, "Obj13adbe0::unk418 offset");
static_assert(sizeof(Obj13adbe0) == 0x420, "Obj13adbe0 size");

// A number and three texts. It is a type of its own because the function at 0x13bc3d0 destroys it.
struct Part13bc3d0
{
    std::uint32_t           kind = 7;  // 00
    InlineText134ddb0<0x38> text008;   // 08 (size 0x60)
    InlineText134ddb0<0x30> text068;   // 68 (size 0x58)
    InlineText134ddb0<0x20> text0C0;   // C0 (size 0x48)
};
static_assert(offsetof(Part13bc3d0, text008) == 0x08, "Part13bc3d0::text008 offset");
static_assert(offsetof(Part13bc3d0, text068) == 0x68, "Part13bc3d0::text068 offset");
static_assert(offsetof(Part13bc3d0, text0C0) == 0xC0, "Part13bc3d0::text0C0 offset");
static_assert(sizeof(Part13bc3d0) == 0x108, "Part13bc3d0 size");

// Four texts, some numbers and the part above. The function at 0x13bbea0 destroys and frees it.
struct Obj13bbfc0
{
    InlineText134ddb0<0x20> text000;     // 000 (size 0x48)
    InlineText134ddb0<0x20> text048;     // 048 (size 0x48)
    InlineText134ddb0<0x38> text090;     // 090 (size 0x60)
    InlineText134ddb0<0x38> text0F0;     // 0F0 (size 0x60)
    std::uint64_t           unk150 = 0;  // 150
    std::uint64_t           unk158 = 0;  // 158
    std::uint64_t           unk160 = 0;  // 160
    std::uint64_t           unk168;      // 168, no value of its own; the clearing sets it to zero
    Part13bc3d0             part170;     // 170
};
static_assert(offsetof(Obj13bbfc0, text048) == 0x048, "Obj13bbfc0::text048 offset");
static_assert(offsetof(Obj13bbfc0, text090) == 0x090, "Obj13bbfc0::text090 offset");
static_assert(offsetof(Obj13bbfc0, text0F0) == 0x0F0, "Obj13bbfc0::text0F0 offset");
static_assert(offsetof(Obj13bbfc0, unk150) == 0x150, "Obj13bbfc0::unk150 offset");
static_assert(offsetof(Obj13bbfc0, part170) == 0x170, "Obj13bbfc0::part170 offset");
static_assert(sizeof(Obj13bbfc0) == 0x278, "Obj13bbfc0 size");

// Makes a new object in memory from the hook and returns it.
template <class T>
T* CreateObject135c0e0();
