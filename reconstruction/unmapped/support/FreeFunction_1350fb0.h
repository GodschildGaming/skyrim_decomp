// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from FreeFunction_135c0e0.h and .cpp and Item13f9300.h in unmapped/support of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0); layouts, sizes and values are from the pinned image listing; the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CreateObject1350fb0, InlineValues1350fb0::InlineValues1350fb0, ShortText1350fb0::ShortText1350fb0 from CreateObject135c0e0, InlineValues135c0e0 and ShortText13f9300 of that pull request
// CreateObject1350fb0, Obj1350fb0, Obj1358d00, Obj13a2650, Obj13b9340, Obj14360c0, OptionalNumber1350fb0, InlineValues1350fb0, ShortText1350fb0: GUESS(low) STANDIN; the classes are not identified, their sizes are those asked for
// InlineValues1350fb0::InlineValues1350fb0, ShortText1350fb0::ShortText1350fb0, heap, valueCount, inlineValues, length, text, number, isSet: GUESS(low)
// text000, text048, text050, text060, text090, text0D0, text130, text140, text168, text180, text270, text2A8, text3B0, text410: GUESS(low)
// flag1A8, number260, valuesC30, listC98, listCB0, listCC8, listCE0, unk048, unk080, unk088, unk0C0, unk0C8, unk1B0, unk1B8, unk1C0, unk268, unk2A0, memory: GUESS(low)
// InlineText134ddb0: GUESS(low) STANDIN; declared in the included header Obj134ddb0_134ddb0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Obj134ddb0_134ddb0.h"

// The texts below are taken to fill the space up to the next member; how long a text may really get is a guess.

// guess: a list that keeps up to Capacity values in place and moves them to the heap when there are more.
template <class T, std::size_t Capacity>
struct InlineValues1350fb0
{
    // Starts empty; the memory for the values in place is left alone.
    InlineValues1350fb0() : heap(), valueCount(0) {}

    std::vector<T>           heap;                                // 00
    std::size_t              valueCount;                          // 18
    alignas(T) unsigned char inlineValues[Capacity * sizeof(T)];  // 20
};

// A text that is always kept in place.
template <std::size_t Capacity>
struct ShortText1350fb0
{
    // Starts empty.
    ShortText1350fb0() : length(0) { text[0] = 0; }

    std::size_t length;              // 00
    char        text[Capacity + 1];  // 08
};

// Three texts, a flag and three numbers. By size and layout this is Record1350df0 of the merged FreeFunction_1350df0.h, a view from the
// function that destroys and frees it.
struct Obj1350fb0
{
    InlineText134ddb0<0x27> text000;          // 000 (size 0x48)
    InlineText134ddb0<0xFF> text048;          // 048 (size 0x120)
    InlineText134ddb0<0x1F> text168;          // 168 (size 0x40)
    bool                    flag1A8 = false;  // 1A8
    std::uint64_t           unk1B0 = 0;       // 1B0
    std::uint64_t           unk1B8 = 0;       // 1B8
    std::uint32_t           unk1C0 = 17;      // 1C0, what the starting value means is unknown
};
static_assert(offsetof(Obj1350fb0, text048) == 0x48, "Obj1350fb0::text048 offset");
static_assert(offsetof(Obj1350fb0, text168) == 0x168, "Obj1350fb0::text168 offset");
static_assert(offsetof(Obj1350fb0, flag1A8) == 0x1A8, "Obj1350fb0::flag1A8 offset");
static_assert(offsetof(Obj1350fb0, unk1B0) == 0x1B0, "Obj1350fb0::unk1B0 offset");
static_assert(offsetof(Obj1350fb0, unk1C0) == 0x1C0, "Obj1350fb0::unk1C0 offset");
static_assert(sizeof(Obj1350fb0) == 0x1C8, "Obj1350fb0 size");

// Six texts, a list of numbers and four lists. By size and layout this is ItemCF8 of the merged
// HookedVector_12735a0.h, a view from the destructor at 0x1359ff0.
struct Obj1358d00
{
    InlineText134ddb0<0x3F>               text000;    // 000 (size 0x60)
    InlineText134ddb0<0xFF>               text060;    // 060 (size 0x120)
    InlineText134ddb0<0xFF>               text180;    // 180 (size 0x120)
    std::uint64_t                         unk2A0;     // 2A0, no value of its own; the clearing sets it to zero
    ShortText1350fb0<0xFF>                text2A8;    // 2A8 (size 0x108)
    InlineText134ddb0<0x3F>               text3B0;    // 3B0 (size 0x60)
    InlineText134ddb0<0x7FF>              text410;    // 410 (size 0x820)
    InlineValues1350fb0<std::uint64_t, 9> valuesC30;  // C30 (size 0x68)
    // The types of the elements are not established.
    std::vector<std::uint8_t> listC98;  // C98
    std::vector<std::uint8_t> listCB0;  // CB0
    std::vector<std::uint8_t> listCC8;  // CC8
    std::vector<std::uint8_t> listCE0;  // CE0
};
static_assert(offsetof(Obj1358d00, text060) == 0x60, "Obj1358d00::text060 offset");
static_assert(offsetof(Obj1358d00, text180) == 0x180, "Obj1358d00::text180 offset");
static_assert(offsetof(Obj1358d00, text2A8) == 0x2A8, "Obj1358d00::text2A8 offset");
static_assert(offsetof(Obj1358d00, text3B0) == 0x3B0, "Obj1358d00::text3B0 offset");
static_assert(offsetof(Obj1358d00, text410) == 0x410, "Obj1358d00::text410 offset");
static_assert(offsetof(Obj1358d00, valuesC30) == 0xC30, "Obj1358d00::valuesC30 offset");
static_assert(offsetof(Obj1358d00, listC98) == 0xC98, "Obj1358d00::listC98 offset");
static_assert(offsetof(Obj1358d00, listCE0) == 0xCE0, "Obj1358d00::listCE0 offset");
static_assert(sizeof(Obj1358d00) == 0xCF8, "Obj1358d00 size");

// Two texts and three numbers. By size and layout this is Response13a2510 of the merged FreeFunction_13a2510.h, a view
// from the function that destroys and frees it; the longest texts written are taken from there.
struct Obj13a2650
{
    InlineText134ddb0<0x24> text000;     // 000 (size 0x48)
    std::uint64_t           unk048;      // 048, no value of its own; the clearing sets it to zero
    InlineText134ddb0<0x4F> text050;     // 050 (size 0x70)
    std::uint64_t           unk0C0 = 0;  // 0C0
    std::uint64_t           unk0C8 = 0;  // 0C8
};
static_assert(offsetof(Obj13a2650, unk048) == 0x48, "Obj13a2650::unk048 offset");
static_assert(offsetof(Obj13a2650, text050) == 0x50, "Obj13a2650::text050 offset");
static_assert(offsetof(Obj13a2650, unk0C0) == 0xC0, "Obj13a2650::unk0C0 offset");
static_assert(sizeof(Obj13a2650) == 0xD0, "Obj13a2650 size");

// Four texts and two numbers. By layout this is Owner13b9230 of the merged Owner13b9230_13b9230.h, a view from the
// function that destroys and frees it.
struct Obj13b9340
{
    InlineText134ddb0<0x27> text000;     // 000 (size 0x48)
    InlineText134ddb0<0x17> text048;     // 048 (size 0x38)
    std::uint64_t           unk080 = 0;  // 080
    std::uint64_t           unk088 = 0;  // 088
    InlineText134ddb0<0x7F> text090;     // 090 (size 0xA0)
    InlineText134ddb0<0x87> text130;     // 130 (size 0xA8)
};
static_assert(offsetof(Obj13b9340, text048) == 0x48, "Obj13b9340::text048 offset");
static_assert(offsetof(Obj13b9340, unk080) == 0x80, "Obj13b9340::unk080 offset");
static_assert(offsetof(Obj13b9340, text090) == 0x90, "Obj13b9340::text090 offset");
static_assert(offsetof(Obj13b9340, text130) == 0x130, "Obj13b9340::text130 offset");
static_assert(sizeof(Obj13b9340) == 0x1D8, "Obj13b9340 size");

// A number that may be missing. guess: the function at 0x1436400 clears the flag as an optional value does when it is destroyed.
struct OptionalNumber1350fb0
{
    std::uint32_t number;         // 0, no value of its own
    bool          isSet = false;  // 4
};

// Five texts and a number that may be missing. By layout, the function at 0x1436400 destroys it.
struct Obj14360c0
{
    InlineText134ddb0<0x3F> text000;    // 000 (size 0x60)
    InlineText134ddb0<0x4F> text060;    // 060 (size 0x70)
    InlineText134ddb0<0x4F> text0D0;    // 0D0 (size 0x70)
    InlineText134ddb0<0xFF> text140;    // 140 (size 0x120)
    OptionalNumber1350fb0   number260;  // 260
    std::uint64_t           unk268;     // 268, no value of its own; the clearing sets it to zero
    InlineText134ddb0<0x5F> text270;    // 270 (size 0x80)
};
static_assert(offsetof(Obj14360c0, text060) == 0x60, "Obj14360c0::text060 offset");
static_assert(offsetof(Obj14360c0, text0D0) == 0xD0, "Obj14360c0::text0D0 offset");
static_assert(offsetof(Obj14360c0, text140) == 0x140, "Obj14360c0::text140 offset");
static_assert(offsetof(Obj14360c0, number260) == 0x260, "Obj14360c0::number260 offset");
static_assert(offsetof(Obj14360c0, unk268) == 0x268, "Obj14360c0::unk268 offset");
static_assert(offsetof(Obj14360c0, text270) == 0x270, "Obj14360c0::text270 offset");
static_assert(sizeof(Obj14360c0) == 0x2F0, "Obj14360c0 size");

// Makes a new object in memory from the hook and returns it.
template <class T>
T* CreateObject1350fb0();
