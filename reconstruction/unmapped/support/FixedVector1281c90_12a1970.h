// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextValues12a1970, TextObjects1443600: GUESS(low); what the elements mean is unknown
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// TextValue12a1970, TextObject1443600, Triple1443600, unk00, unk08, unk10, text, unk48, value, object, unk39, unk270: GUESS(low) STANDIN; read from the code at 0x1452400 and 0x1452470 that starts such elements
// InlineText, NarrowText, OptionalValue, Obj1473040: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"
#include "NarrowText_13341e0.h"
#include "Obj1473040.h"
#include "OptionalValue_132f420.h"

// A short text with some values, the last of which may be missing. guess: that one has 8 bytes; only its flag is seen.
// The text is an InlineText, with its plain heap block, because the vector of NarrowText does not give the compared code here.
struct TextValue12a1970
{
    std::uint64_t                unk00;  // 00
    std::uint64_t                unk08;  // 08
    std::uint64_t                unk10;  // 10
    InlineText<char, 0x10>       text;   // 18
    std::uint64_t                unk48;  // 48
    OptionalValue<std::uint64_t> value;  // 50
};
static_assert(offsetof(TextValue12a1970, text) == 0x18, "TextValue12a1970::text offset");
static_assert(offsetof(TextValue12a1970, unk48) == 0x48, "TextValue12a1970::unk48 offset");
static_assert(offsetof(TextValue12a1970, value) == 0x50, "TextValue12a1970::value offset");
static_assert(sizeof(TextValue12a1970) == 0x60, "TextValue12a1970 size");

// guess: three values that go together; only the flag after them is seen.
struct Triple1443600
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A short text with an object and values that may be missing.
struct TextObject1443600
{
    std::uint64_t                unk00;         // 000
    NarrowText<0x10>             text;          // 008
    Obj1473040                   object;        // 038, the merged stand-in has no members
    std::uint8_t                 unk39[0x237];  // 039
    std::uint32_t                unk270;        // 270, read when the object is destroyed. guess: it tells what the object holds
    OptionalValue<Triple1443600> value;         // 278
};
static_assert(offsetof(TextObject1443600, text) == 0x08, "TextObject1443600::text offset");
static_assert(offsetof(TextObject1443600, object) == 0x38, "TextObject1443600::object offset");
static_assert(offsetof(TextObject1443600, unk270) == 0x270, "TextObject1443600::unk270 offset");
static_assert(offsetof(TextObject1443600, value) == 0x278, "TextObject1443600::value offset");
static_assert(sizeof(TextObject1443600) == 0x298, "TextObject1443600 size");

// Room for 8: the object destroyed at 0x12a2660 holds two of these lists next to each other, 0x320 bytes apart.
using TextValues12a1970 = FixedVector1281c90<TextValue12a1970, 8>;
static_assert(sizeof(TextValues12a1970) == 0x320, "TextValues12a1970 size");

// guess: room for 1, which fills the 0x2B8 bytes up to the next member in the object destroyed at 0x1441dd0.
using TextObjects1443600 = FixedVector1281c90<TextObject1443600, 1>;
static_assert(sizeof(TextObjects1443600) == 0x2B8, "TextObjects1443600 size");
