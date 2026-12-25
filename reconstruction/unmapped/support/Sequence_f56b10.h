// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Sequence_f56b10::GetTimeAt, Sequence_f56b10, TextKey_f56b10, TextKeys_f56b10, KeyMatch_f56b10: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// time, text, unk00, count, keys, textKeys, cycle, frequency, begin, end, offset, unk50, ScaledTime, IsMatch, a_match, a_time, match, scaled, first, found, ahead, total, i, keyTime: GUESS(low); finds the time until the next text key that matches
#pragma once

#include <cfloat>
#include <cstdint>

// A named moment of the sequence.
struct TextKey_f56b10
{
    float       time;  // 00
    const char* text;  // 08
};

// The keys of a sequence.
struct TextKeys_f56b10
{
    std::uint64_t   unk00[3];  // 00
    std::uint32_t   count;     // 18
    TextKey_f56b10* keys;      // 20
};

// Decides whether a key is the wanted one.
struct KeyMatch_f56b10
{
    virtual void Unk00();                              // 00
    virtual void Unk08();                              // 01
    virtual bool IsMatch(const char* const& a_text);   // 02
};

// Partial view of Sequence_f56b10: its keys and timing.
struct Sequence_f56b10
{
    float GetTimeAt(KeyMatch_f56b10* a_match, float a_time);
    float ScaledTime(float a_time, bool a_update);  // callee at 0xf58a80

    std::uint64_t    unk00[7];   // 00
    TextKeys_f56b10* textKeys;   // 38
    std::uint32_t    cycle;      // 40
    float            frequency;  // 44
    float            begin;      // 48
    float            end;        // 4C
    std::uint64_t    unk50[3];   // 50
    std::uint32_t    unk68;      // 68
    float            offset;     // 6C
};
