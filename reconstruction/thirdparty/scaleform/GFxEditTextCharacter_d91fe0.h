// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GRect and its constructor follow the solved 0xd91e00 (its use here is a guess), its fields the CrashLogger layout, and the field offsets the solved 0xd91f90.
// SPDX-License-Identifier: CC0-1.0
// TextDocViewd91fe0::GetHScrollOffset: CRASHLOGGER_PDB(59818@2026.10.24)
// GRect, GRect::left, GRect::top, GRect::right, GRect::bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond91fe0, GFxEditTextCharacter::unk000, GFxEditTextCharacter::document, TextDocViewd91fe0, TextDocViewd91fe0::Functione4dee0, TextDocViewd91fe0::unk000, TextDocViewd91fe0::unk180, TextPartd91fe0, TextPartd91fe0::Functione511a0, Coord, result, arg1, arg3, arg4, arg5, arg6, horizontalOffset, arg3Out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A rectangle, all zero until it is filled.
template <class Coord>
struct GRect
{
    GRect() : left(0), top(0), right(0), bottom(0) {}

    Coord left;    // 00
    Coord top;     // 04
    Coord right;   // 08
    Coord bottom;  // 0C
};
static_assert(sizeof(GRect<float>) == 0x10, "four floats");

class TextPartd91fe0
{
public:
    // Takes the zeroed result, which the caller uses only when this returns true; callee at 0xe511a0, declared only.
    bool Functione511a0(std::size_t arg1, GRect<float>* result, void* arg3, void* arg4, bool arg5, void* arg6);
};

class TextDocViewd91fe0
{
public:
    std::uint32_t GetHScrollOffset();  // callee at 0xe4d5c0, declared only
    std::uint32_t Functione4dee0();    // callee at 0xe4dee0, declared only

    std::uint8_t unk000[0x180];  // 000
    TextPartd91fe0* unk180;      // 180
};
static_assert(offsetof(TextDocViewd91fe0, unk180) == 0x180, "unk180 sits at 0x180");

class GFxEditTextCharacter
{
public:
    // Returns 16 bytes filled in by a callee, and optionally two values of the document. GRect<float> is a guess.
    GRect<float> Functiond91fe0(std::size_t arg1, float* horizontalOffset, float* arg3Out);  // compared: 0xd91fe0

    std::uint8_t unk000[0x118];   // 000
    TextDocViewd91fe0* document;  // 118
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "document sits at 0x118");
