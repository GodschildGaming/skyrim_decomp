// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerf20e00, Ownerf20e00::Functionf20e00, Recordf20e00, Objectf20e00, Dataf20e00, unk00, unk10, unk34, unk40: GUESS(low) STANDIN; only what the code uses is declared
// Callee_f21120, Callee_f20b20, Callee_f21b60, kExcludedMode, kStop, a_time, a_first, a_second, a_flag, flag, first, second: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Dataf20e00
{
    std::uint8_t unk00[52];    // 00
    std::int32_t unk34;        // 34
};
static_assert(offsetof(Dataf20e00, unk34) == 0x34, "unk34 offset");

struct Objectf20e00
{
    std::uint8_t unk00[64];    // 00
    Dataf20e00*  unk40;        // 40
};
static_assert(offsetof(Objectf20e00, unk40) == 0x40, "unk40 offset");

struct Recordf20e00
{
    std::uint8_t  unk00[16];    // 00
    Objectf20e00* unk10;        // 10
};
static_assert(offsetof(Recordf20e00, unk10) == 0x10, "unk10 offset");

// guess: the value read from unk34 is a mode.
constexpr std::int32_t kExcludedMode = 3;

// guess: the result of Callee_f21120 that ends the work.
constexpr std::int32_t kStop = 1;

// Not reconstructed here; guess: a first test of the pair, which may set the flag.
std::int32_t Callee_f21120(float a_time, Recordf20e00& a_first, Recordf20e00& a_second, bool& a_flag);

// Not reconstructed here; guess: tests the pair and may change the flag.
void Callee_f20b20(float a_time, Recordf20e00& a_first, Recordf20e00& a_second, bool& a_flag);

// Not reconstructed here; guess: handles a pair that lacks the data of either one.
void Callee_f21b60(float a_time, Recordf20e00& a_first, Recordf20e00& a_second, bool& a_flag);

// Only the compared function is declared; the class that owns it is not known.
class Ownerf20e00
{
public:
    // guess: handles a pair and returns the flag the callees share. With data on both sides, Callee_f21120 runs when
    // neither mode is kExcludedMode and its result kStop ends the work; otherwise Callee_f20b20 runs (with the flag
    // set first when a mode is kExcludedMode). When either side has no data, Callee_f21b60 runs.
    static bool Functionf20e00(float a_time, Recordf20e00& a_first, Recordf20e00& a_second);  // compared: 0xf20e00
};
