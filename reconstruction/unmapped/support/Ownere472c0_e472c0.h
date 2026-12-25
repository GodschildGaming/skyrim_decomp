// Source exposure: mixed (the pinned image listing; the included header GFxRenderConfig_e77db0.h, which draws on CommonLibSSE-NG declarations and CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// GPtr: from thirdparty/scaleform/GFxRenderConfig_e77db0.h, labelled there
// Ownere472c0, Formate472c0, Objecte472c0A, Objecte472c0B, TextUnite472c0, RunPositione472c0, Iteratore472c0, Writere472c0, kNone, kNoRun: GUESS(low) STANDIN; the classes are not identified, only what the constructor uses is declared
// format, index, character, runs, current, run, text, textIndex, glyphs, formats, glyphIndex, glyphCount, formatIndex, iterator, writer: GUESS(low)
// unk00, unk08, unk10, unk14, unk18, unk1C, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk5C, unk60, unk64, unk68, unk6C, unkB0, unkC8, unkCC, unkD0, unkF8, unkFC, unk100, unk104, unk105, unk108: GUESS(low); members named by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GFxRenderConfig_e77db0.h"

// The counted objects that the pointers below keep; they are not identified.
class Formate472c0;
class Objecte472c0A;
class Objecte472c0B;

// guess: one character of a text.
struct TextUnite472c0
{
    // Starts without a format, at index zero.
    TextUnite472c0() : index(0), character(0) {}

    GPtr<Formate472c0> format;  // 00
    std::uint64_t index;        // 08
    std::uint16_t character;    // 10
};
static_assert(sizeof(TextUnite472c0) == 0x18, "TextUnite472c0 size");

// guess: a place in the array of runs that share a format.
struct RunPositione472c0
{
    // guess: stands for no place.
    static constexpr std::int64_t kNoRun = -1;

    // Starts without runs and without a place.
    RunPositione472c0() : runs(nullptr), index(kNoRun) {}

    const void* runs;    // 00
    std::int64_t index;  // 08
};

// guess: goes through a text one character at a time.
struct Iteratore472c0
{
    // Starts without a text.
    Iteratore472c0() : unk18(0), text(nullptr), textIndex(0) {}

    TextUnite472c0 current;  // 00
    std::uint64_t unk18;      // 18
    RunPositione472c0 run;    // 20
    const void* text;         // 30
    std::uint64_t textIndex;  // 38
};
static_assert(sizeof(Iteratore472c0) == 0x40, "Iteratore472c0 size");

// guess: writes glyphs, and the formats that go with them, into two arrays.
struct Writere472c0
{
    // Starts without arrays.
    Writere472c0() : glyphs(nullptr), formats(nullptr), glyphIndex(0), glyphCount(0), formatIndex(0) {}

    void* glyphs;               // 00
    void* formats;              // 08
    std::uint32_t glyphIndex;   // 10
    std::uint32_t glyphCount;   // 14
    std::uint32_t formatIndex;  // 18
};
static_assert(sizeof(Writere472c0) == 0x20, "Writere472c0 size");

// guess: the state of laying out a line of text.
class Ownere472c0
{
public:
    // Starts with every member zero or null, apart from unk30 and the run index in the iterator, which are -1, and unk100,
    // which is 1.
    Ownere472c0();  // compared: 0xe472c0

    // guess: stands for no index.
    static constexpr std::int64_t kNone = -1;

    std::uint64_t unk00;        // 00
    GPtr<Objecte472c0A> unk08;  // 08
    std::uint32_t unk10;        // 10
    std::uint32_t unk14;        // 14
    std::uint32_t unk18;        // 18
    std::uint32_t unk1C;        // 1C
    std::uint32_t unk20;        // 20
    GPtr<Objecte472c0B> unk28;  // 28
    std::int64_t unk30;         // 30
    std::uint64_t unk38;        // 38
    std::uint64_t unk40;        // 40
    std::uint64_t unk48;        // 48
    std::uint64_t unk50;        // 50
    std::uint32_t unk58;        // 58
    std::uint32_t unk5C;        // 5C
    std::uint32_t unk60;        // 60
    std::uint32_t unk64;        // 64
    std::uint32_t unk68;        // 68
    std::uint32_t unk6C;        // 6C
    Iteratore472c0 iterator;    // 70
    TextUnite472c0 unkB0;      // B0
    std::uint32_t unkC8;        // C8
    std::uint32_t unkCC;        // CC
    std::uint32_t unkD0;        // D0
    Writere472c0 writer;        // D8
    std::uint32_t unkF8;        // F8
    std::uint32_t unkFC;        // FC
    float unk100;               // 100
    std::uint8_t unk104;        // 104
    std::uint8_t unk105;        // 105
    std::uint64_t unk108;       // 108
};
static_assert(offsetof(Ownere472c0, unk30) == 0x30, "Ownere472c0::unk30 offset");
static_assert(offsetof(Ownere472c0, iterator) == 0x70, "Ownere472c0::iterator offset");
static_assert(offsetof(Ownere472c0, writer) == 0xD8, "Ownere472c0::writer offset");
static_assert(offsetof(Ownere472c0, unk100) == 0x100, "Ownere472c0::unk100 offset");
static_assert(sizeof(Ownere472c0) == 0x110, "Ownere472c0 size");
