// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner143a630, Owner143a630::Function143a630, Context143a630, Callee1448370, unk00, unk08, unk10, unk18, a_context, a_text, a_value, a_zero, a_flag, a_out, a_extra: GUESS(low) STANDIN; the owner is not identified, only the calls the function makes are declared
// context: GUESS(low) STANDIN; placeholder names
// g_text143a630_1b172a0, g_text143a630_1b170d0: GUESS(low); placeholders for two texts the function passes on, each named by its address; declared only
#pragma once

#include <cstdint>

class Owner143a630;

// Small record the function builds and hands to the helper.
struct Context143a630
{
    const char* unk00;         // 00
    Owner143a630* unk08;       // 08
    std::uint64_t* unk10;      // 10
    std::uint64_t unk18;       // 18
};

// Texts that the function passes on; their contents are not copied here.
extern const char g_text143a630_1b172a0[];  // not yet defined in this repository
extern const char g_text143a630_1b170d0[];  // not yet defined in this repository

// Not reconstructed here; guess: looks up the text in the value a_value belongs to and fills in the context.
bool Callee1448370(Context143a630* a_context, const char* a_text, std::uint64_t a_value, std::uint32_t a_zero, std::uint8_t a_flag);

class Owner143a630
{
public:
    // Builds a context record naming the first text, this object, a_out and a_extra, asks the helper
    // about the second text and a_value, and when the helper reports success sets *a_out to 0.
    void Function143a630(std::uint64_t a_value, std::uint64_t* a_out, std::uint64_t a_extra);
};
