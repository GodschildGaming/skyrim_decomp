// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1c6b0, Owner_f1c6b0, Entry_f1c6b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_f1c6b0
{
    std::uint8_t flags00;
    std::uint8_t unk01[0x0B];
};
static_assert(sizeof(Entry_f1c6b0) == 0x0C, "Entry_f1c6b0 size");

struct Owner_f1c6b0
{
    std::uint8_t unk00[0x16];
    std::uint8_t count16;
    std::uint8_t unk17;
    Entry_f1c6b0* entries18;
};
static_assert(offsetof(Owner_f1c6b0, count16) == 0x16, "Owner_f1c6b0::count16 offset");
static_assert(offsetof(Owner_f1c6b0, entries18) == 0x18, "Owner_f1c6b0::entries18 offset");

bool Functionf1c6b0(const Owner_f1c6b0* a_owner, std::uint32_t a_index, bool* a_out);  // compared: 0xf1c6b0
