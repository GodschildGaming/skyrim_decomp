// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ee2a0, Obj_3ee2a0, Entry_3ee2a0, g_table3ee2a0, index32, flag00, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_3ee2a0
{
    std::uint8_t unk00[0x32];
    std::uint16_t index32;
};
static_assert(offsetof(Obj_3ee2a0, index32) == 0x32, "index32 offset");

struct Entry_3ee2a0
{
    std::uint8_t flag00;
    std::uint8_t unk01[0x27];
};
static_assert(sizeof(Entry_3ee2a0) == 0x28, "Entry_3ee2a0 size");

extern const Entry_3ee2a0 g_table3ee2a0[];

bool Function3ee2a0(const Obj_3ee2a0* a_obj);  // compared: 0x3ee2a0
