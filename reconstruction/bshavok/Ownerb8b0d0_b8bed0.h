// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the stand-ins and the body follow Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.h and .cpp) in open pull request 4172 (commit 718529bc42, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb8b0d0, Ownerb8b0d0::Functionb8bed0: STANDIN GUESS(low); the class is not identified; the same object as in pull request 4172, with the members this function uses
// Schemeb8b0d0, vectors, commands: STANDIN GUESS(low); presumably the part of a generic constraint that lists what to solve
// AddAmounts, a_amount04, a_amount08, a_amount0C, unk04, unk08, unk0C: GUESS(low); three running totals, what they count is unknown
// Commandb8b0d0, kCommand13: GUESS(low); named after its value in hex, what it means is unknown
// unk00, scheme, a_first, a_second, a_firstAngle, a_secondAngle, position, values, a_array, a_item, Append: GUESS(low)
// hkVector4_b8b0d0, quad: STANDIN GUESS(low); stands for hkVector4 with an assignment of its own; the shared hkVector4.h has none, and that it stores the four floats in one step is a guess
// a_from: GUESS(low)
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray.h"

// Four floats that Havok handles as one SIMD value.
struct hkVector4_b8b0d0
{
    // guess: the class assigns the four floats as one aligned SIMD value.
    void operator=(const hkVector4_b8b0d0& a_from) { _mm_store_ps(quad.m128_f32, a_from.quad); }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4_b8b0d0) == 0x10, "hkVector4_b8b0d0 size");

// The lists of a constraint that is put together from parts: a command stream, the vectors its commands use and
// the amounts the solver will presumably need for them.
struct Schemeb8b0d0
{
    // Adds one part's share to the three amounts.
    void AddAmounts(std::int32_t a_amount04, std::int32_t a_amount08, std::int32_t a_amount0C)
    {
        unk04 += a_amount04;
        unk08 += a_amount08;
        unk0C += a_amount0C;
    }

    std::int32_t              unk00;     // 00
    std::int32_t              unk04;     // 04
    std::int32_t              unk08;     // 08
    std::int32_t              unk0C;     // 0C
    hkArray<hkVector4_b8b0d0> vectors;   // 10
    hkArray<std::int32_t>     commands;  // 20
};
static_assert(offsetof(Schemeb8b0d0, unk04) == 0x4, "Schemeb8b0d0::unk04 offset");
static_assert(offsetof(Schemeb8b0d0, unk08) == 0x8, "Schemeb8b0d0::unk08 offset");
static_assert(offsetof(Schemeb8b0d0, unk0C) == 0xC, "Schemeb8b0d0::unk0C offset");
static_assert(offsetof(Schemeb8b0d0, vectors) == 0x10, "Schemeb8b0d0::vectors offset");
static_assert(offsetof(Schemeb8b0d0, commands) == 0x20, "Schemeb8b0d0::commands offset");

// The command the function writes.
enum Commandb8b0d0 : std::int32_t
{
    kCommand13 = 0x13,
};

// Writes the parts of a constraint into its scheme, one command at a time.
class Ownerb8b0d0
{
public:
    // Writes its command, the low bytes of the two numbers and a vector made from the two angles, adds to the scheme's
    // amounts and returns the position of the vector.
    std::int32_t Functionb8bed0(std::int32_t a_first, std::int32_t a_second, float a_firstAngle, float a_secondAngle);  // compared: 0xb8bed0

    void*         unk00;     // 00
    Schemeb8b0d0* scheme;    // 08
};
static_assert(offsetof(Ownerb8b0d0, scheme) == 0x8, "Ownerb8b0d0::scheme offset");
