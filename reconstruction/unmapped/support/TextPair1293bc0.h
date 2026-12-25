// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the container and its destructor are those of unmapped/support/FixedVector1281c90, instantiated the way unmapped/support/NumberedText1443420 does it.
// TextPair1293bc0, TextPair12f99b0, TextPair1443500, first, second, TextPairs1293bc0, TextPairs12f99b0, TextPairs1443500: GUESS(low) STANDIN; what the two texts of each pair mean is unknown
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// InlineText, HeaderName, HeaderValue: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>

#include "FixedVector1281c90.h"

// Two texts, sized like the name and the value of a request header. guess: that they are one.
struct TextPair1293bc0
{
    HeaderName  first;   // 0000
    HeaderValue second;  // 0080
};
static_assert(offsetof(TextPair1293bc0, second) == 0x80, "TextPair1293bc0::second offset");
static_assert(sizeof(TextPair1293bc0) == 0x2040, "TextPair1293bc0 size");

// Two texts. guess: the room for characters; the image fixes only the size of each text object.
struct TextPair12f99b0
{
    InlineText<char, 0x28> first;   // 00
    InlineText<char, 0x41> second;  // 48
};
static_assert(offsetof(TextPair12f99b0, second) == 0x48, "TextPair12f99b0::second offset");
static_assert(sizeof(TextPair12f99b0) == 0xB0, "TextPair12f99b0 size");

// Two texts. guess: the room for characters; the image fixes only the size of each text object.
struct TextPair1443500
{
    InlineText<char, 0x28>  first;   // 000
    InlineText<char, 0x190> second;  // 048
};
static_assert(offsetof(TextPair1443500, second) == 0x48, "TextPair1443500::second offset");
static_assert(sizeof(TextPair1443500) == 0x1F8, "TextPair1443500 size");

// Room for 16: the caller at 0x12e0dfa keeps one on its stack, and 16 elements fill the space up to the next value there.
using TextPairs1293bc0 = FixedVector1281c90<TextPair1293bc0, 16>;
static_assert(sizeof(TextPairs1293bc0) == 0x20420, "TextPairs1293bc0 size");

// Room for 16: the caller at 0x12f7bc9 destroys one inside a larger object, and 16 elements fill the space up to the
// next member that it destroys.
using TextPairs12f99b0 = FixedVector1281c90<TextPair12f99b0, 16>;
static_assert(sizeof(TextPairs12f99b0) == 0xB20, "TextPairs12f99b0 size");

// guess: room for 3, the most that fits in the object whose destructor at 0x1441dd0 clears a container of the same
// elements; no direct caller of this function shows its own size.
using TextPairs1443500 = FixedVector1281c90<TextPair1443500, 3>;
static_assert(sizeof(TextPairs1443500) == 0x608, "TextPairs1443500 size");
