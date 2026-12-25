// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the stand-ins and the bodies follow Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.h and .cpp, pull request 4172, commit 718529bc42, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb8b0d0, Ownerb8b0d0::Functionb8b510, Ownerb8b0d0::Functionb8b640, Ownerb8b0d0::Functionb8bb80, Ownerb8b0d0::Functionb8bca0: STANDIN GUESS(low); the class is not identified; the same object as in pull request 4172, with the members these functions use
// Schemeb8b0d0, vectors, commands: STANDIN GUESS(low); presumably the part of a generic constraint that lists what to solve
// AddAmounts, a_first, a_second, a_third, unk04, unk08, unk0C: GUESS(low); three running totals, what they count is unknown
// Commandb8b0d0, kCommand8, kCommand9, kCommand10, kCommand11: GUESS(low); named after their values in hex, what they mean is unknown
// unk00, scheme, unk10, unk1E, unk1F, a_basis, a_index, a_low, a_high, position, values, a_array, a_item, Append: GUESS(low)
// hkVector4_b8b0d0, quad: STANDIN GUESS(low); stands for hkVector4, which the shared hkVector4.h declares without its assignment
// Basisb8b0d0, column0, column1, column2: STANDIN GUESS(low); three vectors in a row, presumably the columns of a rotation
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
    // Copies the four floats as one SIMD value, with an aligned store as in the other Havok vectors.
    void operator=(const hkVector4_b8b0d0& a_from) { _mm_store_ps(quad.m128_f32, a_from.quad); }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4_b8b0d0) == 0x10, "hkVector4_b8b0d0 size");

// The three vectors that describe a frame.
struct Basisb8b0d0
{
    hkVector4_b8b0d0 column0;  // 00
    hkVector4_b8b0d0 column1;  // 10
    hkVector4_b8b0d0 column2;  // 20
};
static_assert(offsetof(Basisb8b0d0, column1) == 0x10, "Basisb8b0d0::column1 offset");
static_assert(offsetof(Basisb8b0d0, column2) == 0x20, "Basisb8b0d0::column2 offset");

// The lists of a constraint that is put together from parts: a command stream, the vectors its commands use and
// the amounts the solver will presumably need for them.
struct Schemeb8b0d0
{
    // Adds one part's share to the three amounts.
    void AddAmounts(std::int32_t a_first, std::int32_t a_second, std::int32_t a_third)
    {
        unk04 += a_first;
        unk08 += a_second;
        unk0C += a_third;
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

// The commands the functions write.
enum Commandb8b0d0 : std::int32_t
{
    kCommand8 = 0x8,
    kCommand9 = 0x9,
    kCommand10 = 0x10,
    kCommand11 = 0x11,
};

// Writes the parts of a constraint into its scheme, one command at a time.
class Ownerb8b0d0
{
public:
    // Each writes its command and the three vectors, and returns the position of the first vector.
    std::int32_t Functionb8b510(const Basisb8b0d0& a_basis);  // compared: 0xb8b510
    std::int32_t Functionb8b640(const Basisb8b0d0& a_basis);  // compared: 0xb8b640

    // Each writes its command, the low byte of the index and a vector that holds the two values, adds to the
    // scheme's amounts and returns the position of the vector.
    std::int32_t Functionb8bb80(std::int32_t a_index, float a_low, float a_high);  // compared: 0xb8bb80
    std::int32_t Functionb8bca0(std::int32_t a_index, float a_low, float a_high);  // compared: 0xb8bca0

    void*         unk00;       // 00
    Schemeb8b0d0* scheme;      // 08
    std::uint8_t  unk10[0xE];  // 10
    bool          unk1E;       // 1E, a guess: command 8 was written
    bool          unk1F;       // 1F, a guess: command 9 was written
};
static_assert(offsetof(Ownerb8b0d0, scheme) == 0x8, "Ownerb8b0d0::scheme offset");
static_assert(offsetof(Ownerb8b0d0, unk1E) == 0x1E, "Ownerb8b0d0::unk1E offset");
static_assert(offsetof(Ownerb8b0d0, unk1F) == 0x1F, "Ownerb8b0d0::unk1F offset");
