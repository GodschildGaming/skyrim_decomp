// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10720d0, Entry10720d0, Obj10720d0, flag00, entries270, flag372, flag387, flag388: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry10720d0
{
    std::uint8_t flag00;
    std::uint8_t unk01[0x3F];
};
static_assert(sizeof(Entry10720d0) == 0x40, "Entry10720d0 size");

struct Obj10720d0
{
    std::uint8_t unk00[0x270];
    Entry10720d0 entries270[1];
    std::uint8_t unk2B0[0xC2];
    std::uint8_t flag372;
    std::uint8_t unk373[0x14];
    std::uint8_t flag387;
    std::uint8_t flag388;
};
static_assert(offsetof(Obj10720d0, entries270) == 0x270, "Obj10720d0::entries270 offset");
static_assert(offsetof(Obj10720d0, flag372) == 0x372, "Obj10720d0::flag372 offset");
static_assert(offsetof(Obj10720d0, flag387) == 0x387, "Obj10720d0::flag387 offset");
static_assert(offsetof(Obj10720d0, flag388) == 0x388, "Obj10720d0::flag388 offset");

void Function10720d0(Obj10720d0* a_obj, std::int32_t a_index, bool a_value);
