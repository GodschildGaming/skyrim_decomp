// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SplineFloats_f94600::FillDerived, SplineFloats_f94600, SplineFloat_f94600: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// time, value, tension, continuity, bias, incoming, outgoing, Tangents, a_key, a_keys, a_count, a_previous, a_next, a_previousSpan, a_nextSpan, last, i, previous: GUESS(low); computes the tangents of every tension-continuity-bias float key
#pragma once

#include <cstdint>

// A float key with its shape values and tangents.
struct SplineFloat_f94600
{
    float time;        // 00
    float value;       // 04
    float tension;     // 08
    float continuity;  // 0C
    float bias;        // 10
    float incoming;    // 14
    float outgoing;    // 18
};

// No data members: partial view of SplineFloats_f94600.
struct SplineFloats_f94600
{
    static void FillDerived(SplineFloat_f94600* a_keys, std::uint32_t a_count);
    static void Tangents(SplineFloat_f94600& a_key, float a_previous, float a_next, float a_previousSpan, float a_nextSpan);  // callee at 0xf94710
};
